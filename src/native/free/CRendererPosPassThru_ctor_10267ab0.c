/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267ab0 */
#define XI_TYPED
#include "CRendererPosPassThru_ctor_10267ab0.h"
#include "CPosPassThru_ctor_inner_10267150.h"

uintptr_t CRendererPosPassThru_ctor(struct o_10267ab0_0 *self, uint32_t arg4, uint32_t arg1, uintptr_t arg2, struct o_10001e70_v187 *arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = arg2;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_esi = reg_esi;
        t1 = (CPosPassThru_ctor_inner((struct o_10267150_0 *)self, arg1, arg2, (struct o_100013c0_t3 *)arg3, arg4, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    XI_CALL_AT(-4, (uintptr_t)g_10329184, 0x12u, (uintptr_t)0u, (uintptr_t)(&self->p_1c), (uintptr_t)0u, 1u, (uintptr_t)(&self->p_1c));
    self->f_48 = 1u;
    self->f_38 = 0u;
    self->f_3c = 0u;
    self->f_40 = 0u;
    self->f_44 = 0u;
    self->f_0 = (uintptr_t)(&g_10340a70);
    self->f_4 = (uintptr_t)c_10340a28;
    self->f_8 = (uintptr_t)c_10340a14;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererPosPassThru_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CRendererPosPassThru_ctor((struct o_10267ab0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_10001e70_v187 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
