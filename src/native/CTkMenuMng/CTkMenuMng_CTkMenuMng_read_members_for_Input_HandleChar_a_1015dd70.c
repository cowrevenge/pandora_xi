/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dd70 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a_1015dd70.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_forward_a_101188c0.h"

uintptr_t CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a(struct o_1015dd70_0 *param_1, uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_101188c0_0 *ecx;
    uint32_t t1;
    if (param_1->f_54 == 0)
    {
        goto L_1015dd84;
    }
    ecx = param_1->f_54;
    t1 = (uint32_t)arg_0x4;
    arg_0x4 = t1;
    reg_eax = (XI_AT(-64) CTkMenuCtrlData_CTkMenuCtrlData_forward_a(ecx, (uint32_t)arg_0x4, out_edx));
    return reg_eax;
L_1015dd84:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a((struct o_1015dd70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
