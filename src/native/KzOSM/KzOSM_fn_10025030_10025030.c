/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025030 */
#define XI_TYPED
#include "KzOSM_fn_10025030_10025030.h"
#include "CYyModelDt_PrepareRenderState_100224d0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t KzOSM_fn_10025030(struct o_10025030_0 *self, uint32_t arg4, struct o_100224d0_16 *arg1, struct o_10025030_3 *arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10004ed0_0 *t1;
    struct o_100224d0_1 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_8;
    *out_eax = (uintptr_t)t1;
    *out_edx = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), ((struct o_100224d0_1 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    *out_edx = t3;
    {
        l_8.f_0 = arg4;
        t4 = ((XI_AT(-24) CYyModelDt_PrepareRenderState(0u, (uintptr_t)t2, (uintptr_t)arg2, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)arg1, arg3, (uintptr_t)self, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10025030(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KzOSM_fn_10025030((struct o_10025030_0 *)(uintptr_t)(a0), (a1), (struct o_100224d0_16 *)(uintptr_t)(a2), (struct o_10025030_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
