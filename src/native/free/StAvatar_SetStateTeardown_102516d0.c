/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102516d0 */
#define XI_TYPED
#include "StAvatar_SetStateTeardown_102516d0.h"
#include "StAvatar_Teardown_1024d1a0.h"

void StAvatar_SetStateTeardown(struct o_102516d0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    if (((int32_t)param_2) >= 0)
    {
        if (((int32_t)param_2) < 8)
        {
            t1 = param_1->f_4;
            param_1->f_8 = param_2;
            param_1->f_10 = param_3;
            if ((t1 & 4u) != 0u)
            {
                (XI_AT(-16) StAvatar_Teardown(0u, param_3, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (uintptr_t)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), param_2, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
    reg_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetStateTeardown(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) StAvatar_SetStateTeardown((struct o_102516d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
