/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164580 */
#define XI_TYPED
#include "CIwYesNoMenu_OnInitialUpdatePrimitive_10164580.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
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
uintptr_t CIwYesNoMenu_OnInitialUpdatePrimitive(struct o_10164580_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = (*out_edx);
    struct o_10164350_t3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10164350_t3 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_8->f_5d = (uint8_t)0u;
    self->f_8->f_85 = (uint8_t)0u;
    t1 = self->f_8;
    t1->f_86 = (uint8_t)0u;
    t2 = self->f_8;
    t2->f_84 = (uint8_t)0u;
    *out_eax = (uintptr_t)t2;
    *out_edx = (uintptr_t)t1;
    t3 = CTkMenuCtrlData_CenteringWindow(-12, (uintptr_t)self->f_8, 0u, 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 3u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    t7 = self->f_a5e0;
    self->f_a5e1 = (uint8_t)0u;
    if (((uint8_t)t7) != 1u)
    {
        eax = ((uint32_t)t5 & 0xffffff00u) | t7;
        edx = t6;
    }
    else
    {
        eax = ((uint32_t)t5 & 0xffffff00u) | t7;
        edx = t6;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t8 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 3u, 0u, edx, out_edx));
        t9 = (*out_edx);
        self->f_a5e1 = (uint8_t)1u;
        eax = t8;
        edx = t9;
    }
    if (self->f_a5e0 == 3u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t10 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 1u, 0u, edx, out_edx));
        t11 = (*out_edx);
        *out_edx = t11;
        t12 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 2u, 0u, edx, out_edx));
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 3u, 0u, edx, out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_CenteringWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwYesNoMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CIwYesNoMenu_OnInitialUpdatePrimitive((struct o_10164580_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
