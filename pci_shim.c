#include <linux/module.h>
#include <linux/pci.h>

MODULE_LICENSE("GPL");

static const struct pci_device_id brcmsmac_rust_ids[] = {
    { PCI_DEVICE(0x14e4, 0x4727) },
    { 0, }
};
MODULE_DEVICE_TABLE(pci, brcmsmac_rust_ids);

static int brcmsmac_rust_pci_probe(struct pci_dev *pdev, const struct pci_device_id *id)
{
    pr_info("brcmsmac_rust: pci probe for %04x:%04x\n", id->vendor, id->device);
    return -ENODEV;
}

static void brcmsmac_rust_pci_remove(struct pci_dev *pdev)
{
    pr_info("brcmsmac_rust: pci remove\n");
}

static struct pci_driver brcmsmac_rust_pci_driver = {
    .name = "brcmsmac_rust",
    .id_table = brcmsmac_rust_ids,
    .probe = brcmsmac_rust_pci_probe,
    .remove = brcmsmac_rust_pci_remove,
};

module_pci_driver(brcmsmac_rust_pci_driver);

