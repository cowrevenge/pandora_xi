/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149950 */
#define XI_TYPED
#include "YkWndItemCtrlPost_OnKey_10149950.h"
#include "YkWndItemCtrlPost_wraps_send_0x0BE_merits_100e4b60.h"

uint32_t YkWndItemCtrlPost_OnKey(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10149978;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10149970;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_10149978;
    }
    t1 = ((XI_AT(-8) YkWndItemCtrlPost_wraps_send_0x0BE_merits(1u, ((uint32_t)((int16_t)arg2)) - 2u, out_ecx)), 0u);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return eax;
L_10149970:;
    t3 = ((XI_AT(-8) YkWndItemCtrlPost_wraps_send_0x0BE_merits(0u, ((uint32_t)((int16_t)arg2)) - 1u, out_ecx)), 0u);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
L_10149978:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPost_OnKey(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndItemCtrlPost_OnKey((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
