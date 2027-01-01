/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102501b0 */
#define XI_TYPED
#include "StAvatar_RenderIfEnabled_102501b0.h"

/* not converted yet: StAvatarRender */
#ifdef XI_JUDGE32
#include "StAvatarRender_102501e0.h"
#ifdef XI_STACK
#define StAvatarRender(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (StAvatarRender)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define StAvatarRender(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (StAvatarRender)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void StAvatarRender(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatarRender(sp, ...) (StAvatarRender)(__VA_ARGS__)
#endif
/* not converted yet: sqTimerNow */
#ifdef XI_JUDGE32
#include "sqTimerNow_102750b0.h"
#ifdef XI_STACK
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqTimerNow(uint32_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqTimerNow(sp, ...) (sqTimerNow)(__VA_ARGS__)
#endif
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
        t1 = sqTimerNow(-64, 0x0u, (uintptr_t)in_ecx, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx);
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
    (StAvatarRender(-64, (uintptr_t)param_1, reg_edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
    {
        *out_eax = 0u;
        return;
    }
}

#undef StAvatarRender
#undef sqTimerNow

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_RenderIfEnabled(a0, a1, a2, a3, a4, a5) StAvatar_RenderIfEnabled((struct o_102501b0_0 *)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
