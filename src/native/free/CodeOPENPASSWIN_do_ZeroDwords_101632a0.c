/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101632a0 */
#define XI_TYPED
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "TargetMenu_ZeroDwords_101633d0.h"
#include "YmResource_fn_10071050_10071050.h"

void CodeOPENPASSWIN_do_ZeroDwords(uintptr_t self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_10163130_t3 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (TargetMenu_ZeroDwords((struct o_101633d0_0 *)self, self, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    if (((struct o_101632a0_0 *)self)->f_c == 0)
    {
        edx = t1;
    }
    else
    {
        ecx = ((struct o_101632a0_0 *)self)->f_c;
        edx = t1;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)ecx->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t2 = (*out_edx);
        ((struct o_101632a0_0 *)self)->f_c = 0;
        edx = t2;
    }
    if (((struct o_101632a0_0 *)self)->f_10 != 0)
    {
        eax = ((struct o_101632a0_0 *)self)->f_10;
        if (((struct o_10005a40_v6732 *)eax)->f_0 != 0)
        {
            if (eax != 0)
            {
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t3 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t4 = (*out_edx);
                {
                    reg_ecx = self + 0x10u;
                    (XI_AT(-8) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
                }
                ((struct o_101632a0_0 *)self)->f_10 = 0u;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeOPENPASSWIN_do_ZeroDwords(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CodeOPENPASSWIN_do_ZeroDwords((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
