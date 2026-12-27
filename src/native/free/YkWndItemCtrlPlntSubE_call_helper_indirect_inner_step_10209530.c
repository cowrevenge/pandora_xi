/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209530 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step_10209530.h"

void YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step(struct o_10209530_0 *self, struct o_10209530_1 *arg1)
{
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    ecx = (uintptr_t)self;
    ebx = (uintptr_t)(&arg1->p_c);
    esi = (uintptr_t)(&self->p_64);
    edi = (uintptr_t)(&self->p_2c);
L_1020954d:;
    *((uint16_t *)edi) = (uint16_t)(*((uint16_t *)ebx));
    *((uint8_t *)esi) = (uint8_t)3u;
    eax = *((uint16_t *)edi);
    edx = 0u;
L_1020955d:;
    if (((int32_t)eax) < ((int16_t)g_1033b2d4[(int32_t)edx]))
    {
        ecx = (uint32_t)((int16_t)g_1033b2d4[(int32_t)edx]);
        goto L_10209571;
    }
    ecx = (uint32_t)((int16_t)g_1033b2d4[(int32_t)edx]);
    if (((int32_t)(edx + 1u)) < 4)
    {
        edx = edx + 1u;
        goto L_1020955d;
    }
L_10209573:;
    if (((int32_t)((uint32_t)(((uint32_t)((uintptr_t)((uint8_t *)esi) - (uintptr_t)self)) - 0x63u))) < 28)
    {
        ebx = (uintptr_t)(((uint16_t *)ebx) + (1));
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        edi = (uintptr_t)(((uint16_t *)edi) + (1));
        goto L_1020954d;
    }
    t1 = arg1->f_4 & 0x3ffffu;
    self->f_20 = t1;
    t2 = arg1->f_4 >> 0x12u;
    self->f_28 = t2;
    return;
L_10209571:;
    *((uint8_t *)esi) = (uint8_t)((uint8_t)edx);
    goto L_10209573;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step(a0, a1) YkWndItemCtrlPlntSubE_call_helper_indirect_inner_step((struct o_10209530_0 *)(uintptr_t)(a0), (struct o_10209530_1 *)(uintptr_t)(a1))
