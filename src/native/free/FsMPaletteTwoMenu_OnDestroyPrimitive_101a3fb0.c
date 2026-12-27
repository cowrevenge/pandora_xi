/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3fb0 */
#define XI_TYPED
#include "FsMPaletteTwoMenu_OnDestroyPrimitive_101a3fb0.h"

/* not converted yet: CTkMenuCtrlData_DisableDrawButtonALL */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#define CTkMenuCtrlData_DisableDrawButtonALL(a0, a1, a2, a3, a5, a6) (CTkMenuCtrlData_DisableDrawButtonALL)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CTkMenuCtrlData_DisableDrawButtonALL(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#define TargetMenu_SetText(a0, a1, a2, a3, a4, a5, a7) (TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#else
extern void TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsMPaletteTwoMenu_OnDestroyPrimitive(struct o_101a3fb0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t t1;
    struct o_100fe4c0_0 *t2;
    *out_edx = in_edx;
    (TargetMenu_SetText(g_1057847c, 0u, 2u, 0u, (*out_edx), 0u, out_edx), 0u);
    t1 = (*out_edx);
    t2 = self->f_24;
    t2->f_c = (uint8_t)0u;
    *out_edx = t1;
    CTkMenuCtrlData_DisableDrawButtonALL(self->f_8, (uintptr_t)t2, 0u, t1, &pnx_callee_edi, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_OnDestroyPrimitive(a0, a1, a2, a3) FsMPaletteTwoMenu_OnDestroyPrimitive((struct o_101a3fb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
