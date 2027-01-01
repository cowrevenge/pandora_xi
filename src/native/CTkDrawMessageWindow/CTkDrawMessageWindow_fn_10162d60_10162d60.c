/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162d60 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10162d60_10162d60.h"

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
/* not converted yet: CTkDrawMessageWindow_fn_10162d90 */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_fn_10162d90_10162d90.h"
#ifdef XI_STACK
#define CTkDrawMessageWindow_fn_10162d90(sp, a0, a1, a3, a4) (CTkDrawMessageWindow_fn_10162d90)((struct CTkDrawMessageWindow *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define CTkDrawMessageWindow_fn_10162d90(sp, a0, a1, a3, a4) (CTkDrawMessageWindow_fn_10162d90)((struct CTkDrawMessageWindow *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void CTkDrawMessageWindow_fn_10162d90(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkDrawMessageWindow_fn_10162d90(sp, ...) (CTkDrawMessageWindow_fn_10162d90)(__VA_ARGS__)
#endif
void CTkDrawMessageWindow_fn_10162d60(struct o_10162d60_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    struct o_1011acc0_0 *t3;
    uintptr_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    CTkDrawMessageWindow_fn_10162d90(-8, (uintptr_t)self, (*out_edx), out_ecx, out_edx);
    t1 = 0u;
    t2 = (*out_edx);
    t3 = self->f_8;
    CTkMenuCtrlData_DisableDrawButton(-16, (uintptr_t)t3, 1u, 0u, (*out_edx), out_edx);
    t4 = (*out_ecx);
    t5 = self->f_18->f_14;
    self->f_3c = 0u;
    self->f_2c = (uint16_t)((uint16_t)t5);
    return;
}

#undef CTkMenuCtrlData_DisableDrawButton
#undef CTkDrawMessageWindow_fn_10162d90

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10162d60(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawMessageWindow_fn_10162d60((struct o_10162d60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
