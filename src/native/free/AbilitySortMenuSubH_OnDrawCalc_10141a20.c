/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141a20 */
#define XI_TYPED
#include "AbilitySortMenuSubH_OnDrawCalc_10141a20.h"
#include "TargetMenu_DestroyDrawMenu_10141ad0.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t AbilitySortMenuSubH_OnDrawCalc(struct o_10141a20_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) ntGameTimeGet(out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    if ((uint32_t)self->f_1c <= t1)
    {
        eax = t1;
        edx = t2;
        goto L_10141a41;
    }
    eax = t1;
    ecx = self->f_1c;
    edx = t2;
    t3 = ((uint32_t)ecx * 0x3cu) - (((uint32_t)eax) * 0x3cu);
    self->f_20 = t3;
    *out_edx = edx;
    return t3;
L_10141a41:;
    self->f_24 = 2u;
    self->f_20 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t4 = ((XI_AT(-8) TargetMenu_DestroyDrawMenu(eax, out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubH_OnDrawCalc(a0, a1, a2, a3, a4) (XI_SP(a2) AbilitySortMenuSubH_OnDrawCalc((struct o_10141a20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
