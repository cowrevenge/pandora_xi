/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10166300 */
#define XI_TYPED
#include "CIwOkMenu_OnInitialUpdatePrimitive_10166300.h"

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
void CIwOkMenu_OnInitialUpdatePrimitive(struct o_10166300_0 *self, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10164580_v1 *t1;
    self->f_8->f_5d = (uint8_t)0u;
    self->f_8->f_85 = (uint8_t)0u;
    self->f_8->f_86 = (uint8_t)0u;
    t1 = self->f_8;
    t1->f_84 = (uint8_t)0u;
    *out_edx = (uintptr_t)t1;
    ((uint32_t)CTkMenuCtrlData_CenteringWindow(0, (uintptr_t)self->f_8, 0u, 0u));
    return;
}

#undef CTkMenuCtrlData_CenteringWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a2) CIwOkMenu_OnInitialUpdatePrimitive((struct o_10166300_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
