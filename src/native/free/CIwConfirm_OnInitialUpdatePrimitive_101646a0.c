/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101646a0 */
#define XI_TYPED
#include "CIwConfirm_OnInitialUpdatePrimitive_101646a0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: CTkMenuCtrlData_CenteringWindow */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CenteringWindow_1011acc0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_CenteringWindow(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CenteringWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CTkMenuCtrlData_CenteringWindow(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CenteringWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_CenteringWindow(uintptr_t, uintptr_t, uintptr_t);
#define CTkMenuCtrlData_CenteringWindow(sp, ...) (CTkMenuCtrlData_CenteringWindow)(__VA_ARGS__)
#endif
uintptr_t CIwConfirm_OnInitialUpdatePrimitive(struct o_101646a0_0 *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    ((struct o_10164580_v1 *)self->f_8)->f_5d = (uint8_t)0u;
    ((struct o_10164580_v1 *)self->f_8)->f_85 = (uint8_t)0u;
    ((struct o_10164580_v1 *)self->f_8)->f_86 = (uint8_t)0u;
    t1 = self->f_8;
    ((struct o_10164580_v1 *)t1)->f_84 = (uint8_t)0u;
    *out_eax = in_eax & 0xffffff00u;
    *out_edx = t1;
    t2 = ((uint32_t)CTkMenuCtrlData_CenteringWindow(-4, self->f_8, 0u, 0u));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 3u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

#undef CTkMenuCtrlData_CenteringWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwConfirm_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwConfirm_OnInitialUpdatePrimitive((struct o_101646a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
