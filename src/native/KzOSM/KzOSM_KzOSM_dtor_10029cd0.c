/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029cd0 */
#define XI_TYPED
#include "KzOSM_KzOSM_dtor_10029cd0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KzKickSourceChannel_10029c00.h"
#include "YmResource_fn_10071050_10071050.h"

void KzOSM_KzOSM_dtor(struct o_10029cd0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    struct o_10029cd0_v30 *ecx;
    uintptr_t edx;
    struct o_10004ed0_0 *t1;
    uintptr_t t2;
    struct o_10004ed0_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_v172 *t6;
    uintptr_t t7;
    uintptr_t t8;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    t1 = self->f_8;
    self->f_0 = (struct o_1000d080_v0 *)c_1032a6e0;
    if (t1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        edx = t2;
    }
    t3 = self->f_8;
    l_4.f_0 = (uintptr_t)t3;
    *out_eax = (uintptr_t)t3;
    *out_edx = edx;
    {
        reg_ecx = (uintptr_t)(&l_4);
        t4 = (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, (*out_esi), &reg_ecx, out_edx));
    }
    t5 = (*out_edx);
    if (self->f_4 == 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        ecx = self->f_4;
        l_c.f_0 = 1u;
        *out_eax = eax;
        *out_edx = (uintptr_t)ecx->f_0;
        t6 = ecx->f_0;
        t7 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t8 = (*out_edx);
        self->f_4 = 0;
        eax = t7;
        edx = t8;
    }
    {
        pnx_callee_eax = (*out_eax);
        (KzKickSourceChannel((struct o_10029c00_0 *)(&self->a_c[1]), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    *out_esi = l_8.f_0;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KzOSM_KzOSM_dtor((struct o_10029cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
