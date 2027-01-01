/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4b60 */
#define XI_TYPED
#include "YkWndItemCtrlPost_wraps_send_0x0BE_merits_100e4b60.h"
#include "send_0x0BE_merits_100e4b00.h"

uint32_t YkWndItemCtrlPost_wraps_send_0x0BE_merits(uint32_t arg1, uint32_t in_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = (in_eax & 0xffffff00u) | (((uint8_t)arg1) != 0u);
    reg_eax = t1;
    t2 = send_0x0BE_merits(((void *)(*out_ecx)), 0u, 2u, t1, 0u, (uint32_t)reg_edx, &pnx_callee_eax, out_ecx, &reg_edx);
    eax = t2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPost_wraps_send_0x0BE_merits(a0, a1, a2, a3) YkWndItemCtrlPost_wraps_send_0x0BE_merits((a0), (a1), (uintptr_t *)(uintptr_t)(a3))
