/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117070 */
#define XI_TYPED
#include "menu_button_rect_set_10117070.h"

/* not converted yet: CTkMenuCtrlData_GetButtonScale */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonScale(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonScale)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMenuCtrlData_GetButtonScale(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonScale)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonScale(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetButtonScale(sp, ...) (CTkMenuCtrlData_GetButtonScale)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuCtrlData_BlurFrame_P8KaWindowssss */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_BlurFrame_P8KaWindowssss_10119020.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_BlurFrame_P8KaWindowssss(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_BlurFrame_P8KaWindowssss)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CTkMenuCtrlData_BlurFrame_P8KaWindowssss(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_BlurFrame_P8KaWindowssss)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CTkMenuCtrlData_BlurFrame_P8KaWindowssss(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_BlurFrame_P8KaWindowssss(sp, ...) (CTkMenuCtrlData_BlurFrame_P8KaWindowssss)(__VA_ARGS__)
#endif
uintptr_t menu_button_rect_set(struct o_10117070_0 *self, struct o_10117070_2 *arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (arg_0x4 == 0)
    {
        goto L_10117099;
    }
    eax = (uintptr_t)arg_0x4;
    if (self->f_0 == 0)
    {
        edx = self->f_0;
        goto L_101170b0;
    }
    edx = self->f_0;
    if (edx == 1u)
    {
        goto L_1011709c;
    }
    ((struct o_10117070_2 *)eax)->f_0 = (uint16_t)0u;
    ((struct o_10117070_2 *)eax)->f_2 = (uint16_t)0u;
    ((struct o_10117070_2 *)eax)->f_4 = (uint16_t)0u;
    ((struct o_10117070_2 *)eax)->f_6 = (uint16_t)0u;
L_10117099:;
    return eax;
L_1011709c:;
    t1 = (uint32_t)((int16_t)self->f_4->f_3a);
    return CTkMenuCtrlData_GetButtonScale(-12, (uintptr_t)self->f_4->f_5c, (uintptr_t)((struct o_10117070_2 *)eax), t1, 0u, edx, 0u, &pnx_callee_edi, out_edx);
L_101170b0:;
    t2 = (uintptr_t)self->f_4;
    arg_0x4 = ((struct o_10117070_2 *)eax);
    *out_edx = edx;
    CTkMenuCtrlData_BlurFrame_P8KaWindowssss(0, edx, t2, 0u, (uintptr_t)arg_0x4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    return (uintptr_t)((struct o_10117070_2 *)eax);
    return 0u;
}

#undef CTkMenuCtrlData_GetButtonScale
#undef CTkMenuCtrlData_BlurFrame_P8KaWindowssss

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_rect_set(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_button_rect_set((struct o_10117070_0 *)(uintptr_t)(a0), (struct o_10117070_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
