/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085990 */
#define XI_TYPED
#include "XiActor_XiActor_Show_10085990.h"

/* not converted yet: XiActor_XiActor_ResumeAllGenerater */
#ifdef XI_JUDGE32
#include "XiActor_XiActor_ResumeAllGenerater_100856f0.h"
#ifdef XI_STACK
#define XiActor_XiActor_ResumeAllGenerater(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) (XiActor_XiActor_ResumeAllGenerater)((a0), (struct XiActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uintptr_t)(xi_my + (sp)), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))
#else
#define XiActor_XiActor_ResumeAllGenerater(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) (XiActor_XiActor_ResumeAllGenerater)((a0), (struct XiActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))
#endif
#else
extern void XiActor_XiActor_ResumeAllGenerater(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiActor_XiActor_ResumeAllGenerater(sp, ...) (XiActor_XiActor_ResumeAllGenerater)(__VA_ARGS__)
#endif
/* not converted yet: XiActor_XiActor_ResumeAllScheduler */
#ifdef XI_JUDGE32
#include "XiActor_XiActor_ResumeAllScheduler_100858f0.h"
#ifdef XI_STACK
#define XiActor_XiActor_ResumeAllScheduler(sp, a0, a1, a2, a4, a5) (XiActor_XiActor_ResumeAllScheduler)((struct XiActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uintptr_t)(xi_my + (sp)), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#else
#define XiActor_XiActor_ResumeAllScheduler(sp, a0, a1, a2, a4, a5) (XiActor_XiActor_ResumeAllScheduler)((struct XiActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
#else
extern void XiActor_XiActor_ResumeAllScheduler(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActor_XiActor_ResumeAllScheduler(sp, ...) (XiActor_XiActor_ResumeAllScheduler)(__VA_ARGS__)
#endif
void XiActor_XiActor_Show(struct o_10085990_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    if ((param_1->f_b2 & 8) != 0)
    {
        struct o_10085990_v7 *pnx_v7;
        *out_eax = (uintptr_t)(XiActor_XiActor_ResumeAllScheduler(-4, (uintptr_t)param_1, (*out_eax), (*out_edx), out_eax, out_edx), ((struct o_10085990_v7 *)(*out_eax)));
        pnx_v7 = (struct o_10085990_v7 *)(*out_eax);
        *out_eax = (XiActor_XiActor_ResumeAllGenerater(-4, 0x0u, 0u, in_esi, (uintptr_t)pnx_v7, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        XI_CALL_AT(0, (uintptr_t)param_1->f_0->f_308, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    }
    param_1->f_b2 = (uint8_t)(param_1->f_b2 & 0xf7);
    return;
}

#undef XiActor_XiActor_ResumeAllGenerater
#undef XiActor_XiActor_ResumeAllScheduler

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_Show(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiActor_XiActor_Show((struct o_10085990_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))