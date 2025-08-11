obj-m += brcmsmac_rust.o

# Compose the module from C shims only for now
brcmsmac_rust-y := pci_shim.o mac80211_shim.o

KDIR := /usr/lib/modules/$(shell uname -r)/build
PWD := $(shell pwd)

all:
	$(MAKE) -C $(KDIR) M=$(PWD) V=1 modules

clean:
	$(MAKE) -C $(KDIR) M=$(PWD) clean

