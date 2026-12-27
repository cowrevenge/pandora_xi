/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203bc0 */
#define XI_TYPED
#include "YkWndParty_OnActive_10203bc0.h"

/* not converted yet: party_window_user_data_load_save */
#ifdef XI_JUDGE32
#include "party_window_user_data_load_save_10203be0.h"
#define party_window_user_data_load_save(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (party_window_user_data_load_save)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
extern void party_window_user_data_load_save(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void YkWndParty_OnActive(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uint32_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_10203bd2;
    }
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = in_edx;
    t1 = (party_window_user_data_load_save(0u, 0u, 0u, 0u, 0u, 0u, 0u, *out_edx, 0u, 0u, 0u, 0u, 0u, out_eax, (uintptr_t)out_edx), (uint32_t)(*out_eax));
    t2 = *out_edx;
    *out_edx = t2;
    return;
L_10203bd2:;
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = in_edx;
    t3 = (party_window_user_data_load_save(1u, 0u, 0u, 0u, 0u, 0u, 0u, *out_edx, 0u, 0u, 0u, 0u, 0u, out_eax, (uintptr_t)out_edx), (uint32_t)(*out_eax));
    t4 = *out_edx;
    *out_edx = t4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_OnActive(a0, a1, a2, a3, a4, a5) YkWndParty_OnActive((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (a5))
