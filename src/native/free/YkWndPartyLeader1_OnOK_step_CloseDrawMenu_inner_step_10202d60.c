/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202d60 */
#define XI_TYPED
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step_10202d60.h"
#include "Yk_SetMode_10202d80.h"

void YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x1c)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_6;
    t2 = param_4;
    t3 = param_5;
    param_6 = t1;
    param_5 = t3;
    param_4 = t2;
    *out_edx = t3;
    {
        pnx_callee_eax = t2;
        *out_ecx = t1;
        *out_edx = t3;
        *out_eax = ((XI_AT(0) Yk_SetMode(0u, param_4, param_5, param_6, arg_0x1c, param_1, param_2, param_3, reg_ebx, reg_esi, (struct o_1002c800_v1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15)))
