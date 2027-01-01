/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067130 */
#define XI_TYPED
#include "gcPMsgDebug_inner_step_b_10067130.h"

/* not converted yet: gcPMsgDebug_inner_step_b_shared_step */
#ifdef XI_JUDGE32
#include "gcPMsgDebug_inner_step_b_shared_step_10067160.h"
#ifdef XI_STACK
#define gcPMsgDebug_inner_step_b_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(gcPMsgDebug_inner_step_b_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define gcPMsgDebug_inner_step_b_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(gcPMsgDebug_inner_step_b_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t gcPMsgDebug_inner_step_b_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcPMsgDebug_inner_step_b_shared_step(sp, ...) (gcPMsgDebug_inner_step_b_shared_step)(__VA_ARGS__)
#endif
uintptr_t gcPMsgDebug_inner_step_b(uintptr_t arg1, struct o_10024a70_8 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100669d0_v1512 *t1;
    uint32_t t2;
    *out_eax = (uintptr_t)arg2;
    t1 = ((struct o_100669d0_v1512 *)gcPMsgDebug_inner_step_b_shared_step(-12, 0x0u, (uintptr_t)arg2, (uintptr_t)arg2, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t1->a_0[0].f_0_4 = 0u;
    t1->a_0[1].f_0_4 = 0u;
    t2 = (t1->a_0[0].f_0_4 & 0xffff00ffu) | ((((((t1->a_0[0].f_0_4 >> 8u) & 0xe2u) << 8u) >> 8u) | 2u) << 8u);
    t1->a_0[0].f_0_4 = t2;
    return (uintptr_t)(&t1->a_0[(int32_t)((t2 >> 8u) & 0x1fu)]);
    return 0u;
}

#undef gcPMsgDebug_inner_step_b_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) gcPMsgDebug_inner_step_b((uintptr_t)(uintptr_t)(a0), (struct o_10024a70_8 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
