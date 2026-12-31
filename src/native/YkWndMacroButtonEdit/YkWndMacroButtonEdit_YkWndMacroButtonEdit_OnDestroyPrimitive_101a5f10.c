/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5f10 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive_101a5f10.h"

/* not converted yet: CTkMenuCtrlData_SetButtonHelpString */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetButtonHelpString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (CTkMenuCtrlData_SetButtonHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CTkMenuCtrlData_SetButtonHelpString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15) (CTkMenuCtrlData_SetButtonHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CTkMenuCtrlData_SetButtonHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetButtonHelpString(sp, ...) (CTkMenuCtrlData_SetButtonHelpString)(__VA_ARGS__)
#endif
uintptr_t YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive(struct o_101a5f10_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (CTkMenuCtrlData_SetButtonHelpString(-16, (uintptr_t)self->f_8, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (CTkMenuCtrlData_SetButtonHelpString(-16, (uintptr_t)self->f_8, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuCtrlData_SetButtonHelpString(-16, (uintptr_t)self->f_8, 3u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}

#undef CTkMenuCtrlData_SetButtonHelpString

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnDestroyPrimitive((struct o_101a5f10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
