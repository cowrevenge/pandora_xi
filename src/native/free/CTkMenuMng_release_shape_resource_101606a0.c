/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101606a0 */
#define XI_TYPED
#include "CTkMenuMng_release_shape_resource_101606a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void CTkMenuMng_release_shape_resource(struct o_101606a0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t *eax;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_b8 != 0)
    {
        eax = self->f_b8;
        if ((*eax) != 0)
        {
            *out_eax = (uintptr_t)eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*eax), reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_edx);
            {
                reg_ecx = (uintptr_t)(&self->f_b8);
                (XI_AT(-8) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
            }
            self->f_b8 = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_release_shape_resource(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMenuMng_release_shape_resource((struct o_101606a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
