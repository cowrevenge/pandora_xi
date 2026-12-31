/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154a00 */
#define XI_TYPED
#include "XiString_Assign_cstr_wrapper_a_10154a00.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"
#include "XiString_Assign_cstr_1018d430.h"

/* not converted yet: XiString_Assign_cstr_wrapper_a_step_GetEntryPtr */
#ifdef XI_JUDGE32
#include "XiString_Assign_cstr_wrapper_a_step_GetEntryPtr_10154460.h"
#ifdef XI_STACK
#define XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(sp, a0, a1) ((uintptr_t)(uint32_t)(XiString_Assign_cstr_wrapper_a_step_GetEntryPtr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(sp, a0, a1) ((uintptr_t)(uint32_t)(XiString_Assign_cstr_wrapper_a_step_GetEntryPtr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(uintptr_t, uintptr_t);
#define XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(sp, ...) (XiString_Assign_cstr_wrapper_a_step_GetEntryPtr)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_do_GetTableValue */
#ifdef XI_JUDGE32
#include "TargetMenu_do_GetTableValue_101548d0.h"
#ifdef XI_STACK
#define TargetMenu_do_GetTableValue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(TargetMenu_do_GetTableValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define TargetMenu_do_GetTableValue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(TargetMenu_do_GetTableValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t TargetMenu_do_GetTableValue(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_do_GetTableValue(sp, ...) (TargetMenu_do_GetTableValue)(__VA_ARGS__)
#endif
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
    struct o_10154460_0 *iVar1;
    uintptr_t uVar2;
    iVar1 = ((struct o_10154460_0 *)TargetMenu_do_GetTableValue(-12, 0x0u, (uintptr_t)param_1, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (iVar1 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    uVar2 = XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(-12, (uintptr_t)iVar1, (*out_edx));
    *out_eax = ((XI_AT(-12) XiString_Assign_cstr(uVar2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = ((XI_AT(-8) TargetMenu_IndexOf_wrapper_shared_step((struct o_10154840_0 *)((struct o_10154a00_8 *)(*out_ecx)), param_2, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef XiString_Assign_cstr_wrapper_a_step_GetEntryPtr
#undef TargetMenu_do_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_Assign_cstr_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiString_Assign_cstr_wrapper_a((struct o_10154a00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
