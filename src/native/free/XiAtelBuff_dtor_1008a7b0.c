/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a7b0 */
#define XI_TYPED
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

uintptr_t XiAtelBuff_dtor(struct o_1000d3d0_0 *self, uintptr_t ecx, uintptr_t esi, uintptr_t saved_esi, uint32_t arg_0x4, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t in_eax = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_1032d69c;
    reg_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-8) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)self, in_eax, &pnx_callee_eax, &reg_ecx, &reg_edx));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    *out_esi = esi;
    reg_edx = edx;
    return (XI_AT(0) XiAtelBuff_fn_10092900((struct o_10092900_0 *)self, edx, (*out_esi), &reg_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiAtelBuff_dtor((struct o_1000d3d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (uintptr_t *)(uintptr_t)(a6))))
