/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102238e0 */
#define XI_TYPED
#include "MenuPanels_ConstructFromScene_102238e0.h"
#include "MenuPanels_ResetFields_1021e690.h"

/* not converted yet: MenuPanels_Init */
#ifdef XI_JUDGE32
#include "MenuPanels_Init_1021e760.h"
#ifdef XI_STACK
#define MenuPanels_Init(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (MenuPanels_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define MenuPanels_Init(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (MenuPanels_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void MenuPanels_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_Init(sp, ...) (MenuPanels_Init)(__VA_ARGS__)
#endif
/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
uintptr_t MenuPanels_ConstructFromScene(struct o_102238e0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    *out_eax = (uint32_t)((uint32_t)(MenuPanels_ResetFields((struct o_1021e690_0 *)self), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_0 = (uintptr_t)c_1033c0ac;
    t3 = Scene_GetTableValue(-24, 0x38u, t2, out_edx);
    t4 = (uint32_t)(*out_edx);
    *out_eax = (MenuPanels_Init(-24, (uintptr_t)self, 0xffffffffu, t3, 0x400u, 1u, 0u, (*out_edx), 0u, out_eax, out_ecx, out_edx), (*out_eax));
    return (uintptr_t)self;
    return 0u;
}

#undef MenuPanels_Init
#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructFromScene(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MenuPanels_ConstructFromScene((struct o_102238e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
