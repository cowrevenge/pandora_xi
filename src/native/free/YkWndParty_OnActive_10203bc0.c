/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203bc0 */
#define XI_TYPED
#include "YkWndParty_OnActive_10203bc0.h"
#include "party_window_user_data_load_save_10203be0.h"

uintptr_t YkWndParty_OnActive(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_10203bd2;
    }
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = in_edx;
    t1 = (XI_AT(-8) party_window_user_data_load_save(0u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, 0u, 0u, 0u, out_eax, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10203bd2:;
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = in_edx;
    t3 = (XI_AT(-8) party_window_user_data_load_save(1u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, 0u, 0u, 0u, out_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_OnActive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndParty_OnActive((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
