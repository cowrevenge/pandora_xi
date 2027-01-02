/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101154d0 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"
#include "ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList_101152f0.h"

void ntTcpDLLRequestCreateObject_inner_step(struct o_101154d0_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_10003710_v59 *t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_4;
    t2 = param_1->f_c;
    t3 = param_1->f_8;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(0u, ((void *)(*out_ecx)), (struct o_1000f790_1 *)t1, (struct o_100033c0_v18 *)(&param_1->p_10), (struct o_100efa60_0 *)(&param_1->p_18), t3, (uint32_t)t2, (struct o_101152f0_7 *)param_1->f_0, 0u, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, reg_ebp, (struct x_menu_conf1 *)reg_edi, (struct o_101152f0_16 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateObject_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) ntTcpDLLRequestCreateObject_inner_step((struct o_101154d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
