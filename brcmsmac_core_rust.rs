#![no_std]

#[no_mangle]
pub extern "C" fn brcmsmac_rust_probe(_pdev: *mut u8) -> i32 {
    -19
}

#[no_mangle]
pub extern "C" fn brcmsmac_rust_remove(_pdev: *mut u8) {
}

#[no_mangle]
pub extern "C" fn brcmsmac_rust_mac80211_register(_outhw: *mut *mut u8) -> i32 {
    -95
}

#[no_mangle]
pub extern "C" fn brcmsmac_rust_mac80211_unregister(_hw: *mut u8) {
}

