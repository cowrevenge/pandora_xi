/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018ca0 */
#define XI_TYPED
#include "CXiOpeningSubA_deleting_dtor_step_ReleaseChain_10018ca0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void CXiOpeningSubA_deleting_dtor_step_ReleaseChain(struct o_10018ca0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    struct o_100013c0_t3 **esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->f_0 = (uintptr_t)c_10329fe0;
    edx = in_edx;
    esi = &self->a_4[0];
    edi = 6u;
L_10018cb0:;
    if ((*esi) != 0)
    {
        eax = (uintptr_t)(*esi);
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)eax, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_edx);
            *out_edx = t2;
            {
                reg_ecx = (uintptr_t)esi;
                (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
            }
            t3 = (*out_edx);
            edx = t3;
        }
    }
    if (edi != 1u)
    {
        esi = esi + (1);
        edi = edi - 1u;
        goto L_10018cb0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpeningSubA_deleting_dtor_step_ReleaseChain(a0, a1, a2, a3, a4) (XI_SP(a2) CXiOpeningSubA_deleting_dtor_step_ReleaseChain((struct o_10018ca0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
