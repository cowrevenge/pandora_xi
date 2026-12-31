/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101632a0 */
#define XI_TYPED
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "TargetMenu_ZeroDwords_101633d0.h"
#include "YmResource_fn_10071050_10071050.h"

void CodeOPENPASSWIN_do_ZeroDwords(struct o_101630b0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t *eax;
    uint32_t **ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    (TargetMenu_ZeroDwords((struct o_1000d950_0 *)self, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t1 = (*out_edx);
    if (self->f_c == 0)
    {
        edx = t1;
    }
    else
    {
        ecx = self->f_c;
        edx = t1;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)(*(*ecx)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t2 = (*out_edx);
        self->f_c = 0;
        edx = t2;
    }
    if (self->f_10 != 0)
    {
        eax = self->f_10;
        if ((*eax) != 0)
        {
            if (eax != 0)
            {
                *out_eax = (uintptr_t)eax;
                *out_edx = edx;
                t3 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*eax), in_edi, edx, in_esi, (struct o_10071ec0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t4 = (*out_edx);
                ((XI_AT(-8) YmResource_fn_10071050((uintptr_t)eax, 0u, 0u, &pnx_callee_ecx, out_edx)), 0u);
                self->f_10 = 0;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeOPENPASSWIN_do_ZeroDwords(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CodeOPENPASSWIN_do_ZeroDwords((struct o_101630b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
