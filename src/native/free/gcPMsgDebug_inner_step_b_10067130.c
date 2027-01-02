/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067130 */
#define XI_TYPED
#include "gcPMsgDebug_inner_step_b_10067130.h"
#include "gcPMsgDebug_inner_step_b_shared_step_10067160.h"

uintptr_t gcPMsgDebug_inner_step_b(uintptr_t arg1, struct o_10024a70_8 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    struct o_100669d0_v1512 *t1;
    uint32_t t2;
    *out_eax = (uintptr_t)arg2;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10024a70_8 *)(*out_eax));
        t1 = ((struct o_100669d0_v1512 *)(XI_AT(-12) gcPMsgDebug_inner_step_b_shared_step(0u, arg2, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)));
    }
    t1->a_0[0].f_0_4 = 0u;
    *(uint32_t *)((uintptr_t)t1 + 4u) = 0u;
    t2 = (t1->a_0[0].f_0_4 & 0xffff00ffu) | ((((((t1->a_0[0].f_0_4 >> 8u) & 0xe2u) << 8u) >> 8u) | 2u) << 8u);
    t1->a_0[0].f_0_4 = t2;
    return (uintptr_t)t1 + (uintptr_t)((t2 >> 8u) & 0x1fu) * 4u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) gcPMsgDebug_inner_step_b((uintptr_t)(uintptr_t)(a0), (struct o_10024a70_8 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
