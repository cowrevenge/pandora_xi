/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136510 */
#define XI_TYPED
#include "CTkSpoolMsgBase_DisableDraw_10136510.h"

/* not converted yet: CTkMenuCtrlData_DisableDrawButton */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_DisableDrawButton(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkMenuCtrlData_DisableDrawButton(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_DisableDrawButton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_DisableDrawButton(sp, ...) (CTkMenuCtrlData_DisableDrawButton)(__VA_ARGS__)
#endif
void CTkSpoolMsgBase_DisableDraw(struct o_10136510_0 *self, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    struct o_10136510_v2 *ecx;
    if (self->f_8->f_6a == 0u)
    {
        goto L_10136553;
    }
    ecx = self->f_8;
    if (self->f_48 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_48;
        goto L_1013653c;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_48;
    CTkMenuCtrlData_DisableDrawButton(-20, (uintptr_t)ecx, 1u, 0u, reg_edx, &reg_edx);
    self->f_8->f_62 = (uint8_t)0u;
    self->f_8->f_69 = (uint8_t)0u;
    return;
L_1013653c:;
    CTkMenuCtrlData_DisableDrawButton(-20, (uintptr_t)ecx, 1u, 0u, reg_edx, &reg_edx);
    self->f_8->f_62 = (uint8_t)0u;
    self->f_8->f_69 = (uint8_t)0u;
    self->f_8->f_6a = (uint8_t)0u;
L_10136553:;
    return;
}

#undef CTkMenuCtrlData_DisableDrawButton

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsgBase_DisableDraw(a0, a1, a2) (XI_SP(a2) CTkSpoolMsgBase_DisableDraw((struct o_10136510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
