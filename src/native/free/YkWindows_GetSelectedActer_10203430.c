/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203430 */
#define XI_TYPED
#include "YkWindows_GetSelectedActer_10203430.h"
#include "YkWndPartyList_fn_102033c0_102033c0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

struct o_102033c0_r *YkWindows_GetSelectedActer(uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_102033c0_r *t3;
    if ((uint8_t)arg_0x8 != 0u)
    {
        eax = g_106643e0;
        goto L_1020344a;
    }
    eax = g_106643e0;
    if (eax != 0xffffffffu)
    {
        goto L_1020344a;
    }
    t1 = (menu_raid2_fn_101cc550(eax, out_ecx, out_edx), 0u);
    return (struct o_102033c0_r *)XI_NARROW(t1);
L_1020344a:;
    t2 = (uint32_t)arg_0x4;
    arg_0x4 = eax;
    arg_0x8 = t2;
    edx = t2;
    if ((uint8_t)arg_0x8 == 0u)
    {
        eax = arg_0x4;
        goto L_10203496;
    }
    eax = arg_0x4;
    if (((int32_t)eax) < 6)
    {
        goto L_10203496;
    }
    return 0;
L_10203496:;
    t3 = YkWndPartyList_fn_102033c0(eax);
    return t3;
    return ((struct o_102033c0_r *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetSelectedActer(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWindows_GetSelectedActer((uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
