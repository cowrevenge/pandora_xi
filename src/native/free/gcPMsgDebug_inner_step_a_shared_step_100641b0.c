/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100641b0 */
#define XI_TYPED
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "operator_delete_10311bf0.h"

void gcPMsgDebug_inner_step_a_shared_step(struct o_100641b0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (self->f_10 == 0u)
    {
        eax = self->f_10;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        if (self->f_c == 0u)
        {
            eax = self->f_c;
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = self->f_c;
            *out_eax = eax;
            t1 = (uint32_t)(XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
            t2 = (*out_ecx);
            t3 = (uint32_t)(*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
        }
    }
    if (self->f_10 == 3u)
    {
        if (self->f_18 == 0u)
        {
            eax = self->f_18;
        }
        else
        {
            eax = self->f_18;
            *out_eax = eax;
            t4 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    (XI_AT(-4) gcPMsgDbg_forward_indirect_call_helper_helper(out_eax, out_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) gcPMsgDebug_inner_step_a_shared_step((struct o_100641b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
