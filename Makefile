export BLOCKSDS ?= /opt/blocksds/core
export BLOCKSDSEXT ?= /opt/blocksds/external
export WONDERFUL_TOOLCHAIN ?= /opt/wonderful

NAME := MarceloWorld
GAME_TITLE := Marcelo World
GAME_SUBTITLE := Built with BlocksDS
GAME_AUTHOR := Marcelo

SOURCEDIRS := source
INCLUDEDIRS :=

LIBS := -lnds9
LIBDIRS := $(BLOCKSDS)/libs/libnds

include $(BLOCKSDS)/sys/default_makefiles/rom_arm9/Makefile
