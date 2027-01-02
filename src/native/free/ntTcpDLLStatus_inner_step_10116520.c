/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116520 */
#define XI_TYPED
#include "ntTcpDLLStatus_inner_step_10116520.h"
#include "ntTcpDLLStatus_inner_step_step_md5_init_second_copy_10116540.h"

void ntTcpDLLStatus_inner_step(struct o_10116520_0 *param_1, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t eax;
    uint32_t t1;
    t1 = (XI_AT(-12) ntTcpDLLStatus_inner_step_step_md5_init_second_copy(0u, (struct o_10116540_1 *)param_1, 0u, in_cf, in_df, in_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t1;
    if (((int32_t)eax) >= 0)
    {
        goto L_10116536;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_10116536:;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)param_1->f_8 & 0x7fffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLStatus_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) ntTcpDLLStatus_inner_step((struct o_10116520_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
