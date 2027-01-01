/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154a00 */
#define XI_TYPED
#include "XiString_Assign_cstr_wrapper_a_10154a00.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"
#include "TargetMenu_do_GetTableValue_101548d0.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_Assign_cstr_wrapper_a_step_GetEntryPtr_10154460.h"

void XiString_Assign_cstr_wrapper_a(struct o_10154a00_0 *param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uintptr_t)((struct o_10154a00_8 *)(*out_ecx));
    struct o_10082460_1 *iVar1;
    uintptr_t uVar2;
    iVar1 = ((struct o_10082460_1 *)(XI_AT(-12) TargetMenu_do_GetTableValue(0u, (struct o_101548d0_1 *)param_1, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, (struct o_101548d0_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    if (iVar1 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    uVar2 = XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(iVar1, (*out_edx));
    *out_eax = ((XI_AT(-12) XiString_Assign_cstr(uVar2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = ((XI_AT(-8) TargetMenu_IndexOf_wrapper_shared_step((struct o_10154840_0 *)((struct o_10154a00_8 *)(*out_ecx)), param_2, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_Assign_cstr_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiString_Assign_cstr_wrapper_a((struct o_10154a00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
