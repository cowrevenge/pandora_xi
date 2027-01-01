/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af630 */
#define XI_TYPED
#include "SqinSkin_in_file_sqinSkin_a_shared_step_102af630.h"
#include "SqdfShape_in_file_sqdfShape_c_102af1e0.h"

void SqinSkin_in_file_sqinSkin_a_shared_step(uintptr_t param, uintptr_t eax, uintptr_t arg_0x4, uintptr_t in_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ecx = in_ecx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t v_eax;
    if (param == 0)
    {
        goto L_102af644;
    }
    v_eax = param;
    param = (uint32_t)v_eax + 0x1cu;
    {
        pnx_callee_eax = (uint32_t)v_eax + 0x1cu;
        reg_ecx = in_ecx;
        pnx_callee_edi = reg_edi;
        reg_edx = in_edx;
        reg_eax = ((XI_AT(0) SqdfShape_in_file_sqdfShape_c((struct o_102af1e0_0 *)param, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
L_102af644:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_in_file_sqinSkin_a_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SqinSkin_in_file_sqinSkin_a_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
