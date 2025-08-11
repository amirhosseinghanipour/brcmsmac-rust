#include <linux/module.h>
#include <net/mac80211.h>

MODULE_LICENSE("GPL");

int brcmsmac_mac80211_register(struct ieee80211_hw **outhw)
{
    pr_info("brcmsmac_rust: mac80211 register placeholder\n");
    return -ENOTSUPP;
}
EXPORT_SYMBOL_GPL(brcmsmac_mac80211_register);

void brcmsmac_mac80211_unregister(struct ieee80211_hw *hw)
{
    pr_info("brcmsmac_rust: mac80211 unregister placeholder\n");
}
EXPORT_SYMBOL_GPL(brcmsmac_mac80211_unregister);

