/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ba40 */
#define XI_TYPED
#include "gcPMsgDbg_forward_indirect_call_helper_helper_shared_step_1006ba40.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "operator_delete_10311bf0.h"

struct o_1006ba30_2 *gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(struct o_1006ba40_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    struct o_1006ba30_2 *ecx;
    uintptr_t edi;
    uint32_t edx;
    struct o_1006ba30_2 *t1;
    struct o_1006ba30_2 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 == 0u)
    {
        goto L_1006ba5b;
    }
    t1 = self->f_8;
    self->f_8 = 0;
    return t1;
L_1006ba5b:;
    if (self->f_8 == 0)
    {
        goto L_1006ba94;
    }
    ecx = self->f_8;
    edx = in_edx;
L_1006ba66:;
    t2 = (XI_AT(-16) gcPMsgDbg_forward_indirect_call_helper_helper_shared_step((struct o_1006ba40_0 *)ecx, 1u, reg_eax, (*out_edi), edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (uint32_t)(*out_edx);
    self->f_8 = t2;
    if (ecx == 0)
    {
        edx = t3;
        edi = (uintptr_t)ecx;
    }
    else
    {
        eax = (uintptr_t)t2;
        edx = t3;
        edi = (uintptr_t)ecx;
        *out_esi = (uintptr_t)self;
        *out_edi = edi;
        {
            pnx_callee_eax = eax;
            *out_ecx = edi;
            *out_edx = edx;
            t4 = ((XI_AT(-12) gcPMsgDbg_forward_indirect_call_helper_helper(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        (XI_AT(-16) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t7 = (uint32_t)(*out_edx);
        edx = t7;
    }
    if (self->f_8 != 0)
    {
        ecx = self->f_8;
        goto L_1006ba66;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((struct o_1006ba30_2 *)edi);
L_1006ba94:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (struct o_1006ba30_2 *)XI_NARROW(arg1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) gcPMsgDbg_forward_indirect_call_helper_helper_shared_step((struct o_1006ba40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
