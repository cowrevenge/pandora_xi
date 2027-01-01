/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dd50 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_1015dd50.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_forward_101185c0.h"

uintptr_t CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar(struct o_1015dd50_0 *param_1, uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    struct o_101185c0_0 *ecx;
    uintptr_t t1;
    if (param_1->f_54 == 0)
    {
        goto L_1015dd64;
    }
    ecx = param_1->f_54;
    t1 = arg_0x4;
    arg_0x4 = t1;
    reg_eax = ((XI_AT(-64) CTkMenuCtrlData_CTkMenuCtrlData_forward(ecx, arg_0x4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return reg_eax;
L_1015dd64:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar((struct o_1015dd50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
