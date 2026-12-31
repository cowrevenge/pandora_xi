/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5e60 */
#define XI_TYPED
#include "FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest_101a5e60.h"
#include "FsMacroEditMenu_OnDestroyPrimitive_101a5ec0.h"
#include "FsMacroEditMenu_switch_menu_101a4630.h"
#include "FsMacroEdit_close_edit_menus_101a4590.h"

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
/* not converted yet: CTkMenuMng_IsDrawWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#ifdef XI_STACK
#define CTkMenuMng_IsDrawWindow(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuMng_IsDrawWindow(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuMng_IsDrawWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_IsDrawWindow(sp, ...) (CTkMenuMng_IsDrawWindow)(__VA_ARGS__)
#endif
uintptr_t FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest(struct x_FsMacroEditMenu *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 8u)
    {
        goto L_101a5e78;
    }
    if (arg1 == 0x20u)
    {
        goto L_101a5e78;
    }
    if (arg1 != 0x800u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101a5eb1;
    }
L_101a5e78:;
    *out_edx = in_edx;
    t1 = CTkMenuMng_IsDrawWindow(-12, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103798b8), 0u, edx, 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = ((XI_AT(-8) FsMacroEditMenu_OnDestroyPrimitive((struct o_101a5ec0_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (XI_AT(-8) FsMacroEditMenu_switch_menu((struct o_101a44d0_0 *)self->m_macroEditor, 0u, 0u, edx, 0u, 0u, out_edx));
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = ((XI_AT(-8) FsMacroEdit_close_edit_menus(&pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = TargetMenu_SetText(-16, g_1057847c, 0u, 2u, eax, edx, 0u, out_edx);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_101a5eb1:;
    *out_edx = edx;
    return eax;
}

#undef TargetMenu_SetText
#undef CTkMenuMng_IsDrawWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FsMacroEditMenu_FsMacroEditMenu_OnRecvRequest((struct x_FsMacroEditMenu *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
