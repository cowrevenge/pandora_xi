/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3fb0 */
#define XI_TYPED
#include "FsMPaletteTwoMenu_OnDestroyPrimitive_101a3fb0.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"

/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
uintptr_t FsMPaletteTwoMenu_OnDestroyPrimitive(struct o_101a3930_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    struct o_100de9a0_0 *t2;
    *out_edx = in_edx;
    ((uint32_t)TargetMenu_SetText(-16, g_1057847c, 0u, 2u, reg_eax, (*out_edx), reg_esi, out_edx));
    t1 = (*out_edx);
    t2 = self->f_24;
    t2->f_c = (uint8_t)0u;
    *out_edx = t1;
    return (XI_AT(0) CTkMenuCtrlData_DisableDrawButtonALL((struct o_101190f0_0 *)self->f_8, (uintptr_t)t2, reg_edi, t1, &pnx_callee_edi, out_edx));
}

#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_OnDestroyPrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMPaletteTwoMenu_OnDestroyPrimitive((struct o_101a3930_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
