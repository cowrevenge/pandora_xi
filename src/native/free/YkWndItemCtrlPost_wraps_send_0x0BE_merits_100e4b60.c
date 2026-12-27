/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4b60 */
#define XI_TYPED
#include "YkWndItemCtrlPost_wraps_send_0x0BE_merits_100e4b60.h"
#include "send_0x0BE_merits_100e4b00.h"

void YkWndItemCtrlPost_wraps_send_0x0BE_merits(uint32_t arg1, uint32_t in_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    t1 = (in_eax & 0xffffff00u) | (((uint8_t)arg1) != 0u);
    (XI_AT(-20) send_0x0BE_merits(((void *)(*out_ecx)), 2u, t1, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPost_wraps_send_0x0BE_merits(a0, a1, a2, a3) (XI_SP(a2) YkWndItemCtrlPost_wraps_send_0x0BE_merits((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
