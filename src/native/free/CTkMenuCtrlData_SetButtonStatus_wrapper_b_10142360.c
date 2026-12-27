/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142360 */
#define XI_TYPED
#include "CTkMenuCtrlData_SetButtonStatus_wrapper_b_10142360.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CTkMenuCtrlData_SetButtonStatus_wrapper_b(struct o_1006baf0_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_8 != 0)
    {
        ecx = self->f_8;
        if (((uint8_t)arg1) != 0u)
        {
            esi = 0xbu;
        }
        else
        {
            esi = 5u;
        }
        *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        *out_edx = in_edx;
        t1 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, esi, 1u, 0u, (*out_edx), esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, esi, 2u, 0u, (*out_edx), esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        t4 = (*out_edx);
        ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, esi, 3u, 0u, (*out_edx), esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_SetButtonStatus_wrapper_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMenuCtrlData_SetButtonStatus_wrapper_b((struct o_1006baf0_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
