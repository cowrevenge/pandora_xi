/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102501b0 */
#define XI_TYPED
#include "StAvatar_RenderIfEnabled_102501b0.h"
#include "StAvatarRender_102501e0.h"
#include "sqTimerNow_102750b0.h"

void StAvatar_RenderIfEnabled(struct o_102501b0_0 *param_1, uint32_t param_2, uint32_t in_eax, void *in_ecx, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)in_ecx;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-64) sqTimerNow(0u, in_ecx, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    param_1->a_28[3].a_0[0].f_0 = eax;
    if (param_2 != 0u)
    {
        goto L_102501cc;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_102501cc:;
    t3 = param_1->a_28[1].a_0[0].f_0;
    ((XI_AT(-64) StAvatarRender((struct o_102501e0_0 *)param_1, reg_edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_RenderIfEnabled(a0, a1, a2, a3, a4, a5) StAvatar_RenderIfEnabled((struct o_102501b0_0 *)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
