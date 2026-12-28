/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c2d0 */
#define XI_TYPED
#include "JkJobChangeRoot_JkJobChangeRoot_ctor_alt_1024c2d0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkObject_dtor_10126330.h"
#include "YmResource_fn_10071050_10071050.h"

void JkJobChangeRoot_JkJobChangeRoot_ctor_alt(struct x_JkJobChangeRoot *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_101450c0_v17 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    self->f_0 = (struct o_10035fb0_v0 *)c_1033cca8;
    if (g_10669144 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = g_10669144;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)(*ecx->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t1 = (*out_edx);
        g_10669144 = 0;
        edx = t1;
    }
    if (self->m_menuRes == 0)
    {
        eax = (uintptr_t)self->m_menuRes;
    }
    else
    {
        eax = (uintptr_t)self->m_menuRes;
        if ((*((uintptr_t *)eax)) != 0)
        {
            if (((uintptr_t *)eax) != 0)
            {
                *out_eax = (uintptr_t)((uintptr_t *)eax);
                *out_edx = edx;
                t2 = ((XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*((uintptr_t *)eax)), in_edi, edx, in_esi, (struct o_10071ec0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
                t3 = (*out_edx);
                *out_edx = t3;
                t4 = (XI_AT(-12) YmResource_fn_10071050((uintptr_t)((uintptr_t *)eax), 0u, 0u, &pnx_callee_ecx, out_edx));
                t5 = (*out_edx);
                self->m_menuRes = 0;
                eax = t4;
                edx = t5;
            }
        }
    }
    self->f_0 = (struct o_10035fb0_v0 *)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_JkJobChangeRoot_ctor_alt(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) JkJobChangeRoot_JkJobChangeRoot_ctor_alt((struct x_JkJobChangeRoot *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
