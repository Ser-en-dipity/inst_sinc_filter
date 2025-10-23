# Makefile

TOPLEVEL_LANG = verilog
VERILOG_SOURCES = $(shell pwd)/*.v

# ---------------------------
# Verilator C++ testbench
# ---------------------------
TOP      ?= cic
CPP_TB   ?= sim_main.cpp
BUILD    ?= build

.PHONY: verilate run-cpp clean-cpp

verilate: $(BUILD)/V$(TOP)

$(BUILD)/V$(TOP): $(VERILOG_SOURCES) $(CPP_TB) | $(BUILD)
	verilator -Wall --trace --cc $(VERILOG_SOURCES) \
	  --top-module $(TOP) \
	  -I. --exe $(CPP_TB) \
	  -o V$(TOP)
	$(MAKE) -C obj_dir -f V$(TOP).mk V$(TOP)
	mkdir -p $(BUILD)
	cp obj_dir/V$(TOP) $(BUILD)/

run: verilate
	./$(BUILD)/V$(TOP)
wave: 
	gtkwave cic.vcd

$(BUILD):
	mkdir -p $(BUILD)

clean:
	rm -rf obj_dir $(BUILD) cic.vcd wave_cpp.csv