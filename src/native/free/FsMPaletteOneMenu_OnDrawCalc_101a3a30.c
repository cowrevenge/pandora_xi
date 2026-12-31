/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3a30 */
#define XI_TYPED
#include "FsMPaletteOneMenu_OnDrawCalc_101a3a30.h"

/* not converted yet: CTkMenuCtrlData_GetDrawCtrlFrame */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetDrawCtrlFrame(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetDrawCtrlFrame)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CTkMenuCtrlData_GetDrawCtrlFrame(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetDrawCtrlFrame)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetDrawCtrlFrame(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetDrawCtrlFrame(sp, ...) (CTkMenuCtrlData_GetDrawCtrlFrame)(__VA_ARGS__)
#endif
/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
/* not converted yet: FsMPaletteOneMenu_fn_101a3d00 */
#ifdef XI_JUDGE32
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"
#ifdef XI_STACK
#define FsMPaletteOneMenu_fn_101a3d00(sp, a0, a1, a2, a3, a4, a6, a7, a8) (FsMPaletteOneMenu_fn_101a3d00)((struct FsMPaletteOneMenu *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define FsMPaletteOneMenu_fn_101a3d00(sp, a0, a1, a2, a3, a4, a6, a7, a8) (FsMPaletteOneMenu_fn_101a3d00)((struct FsMPaletteOneMenu *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void FsMPaletteOneMenu_fn_101a3d00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsMPaletteOneMenu_fn_101a3d00(sp, ...) (FsMPaletteOneMenu_fn_101a3d00)(__VA_ARGS__)
#endif
uint32_t FsMPaletteOneMenu_OnDrawCalc(struct o_101a3a30_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10123a70(-24, 4u, in_eax, 4u, (*out_edx), 0x89u, 0xffffffffu, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_101a3a8e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    t4 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, 4u, (*out_edx), 0x8au, 0xffffffffu, out_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t6;
        goto L_101a3a8e;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_edx = edx;
    t7 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, 4u, (*out_edx), 0x76u, 0xffffffffu, out_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t9;
        goto L_101a3a8e;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_edx = edx;
    t10 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, 4u, (*out_edx), 0x77u, 0xffffffffu, out_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        edx = t11;
        goto L_101a3a8e;
    }
    eax = t10;
    edx = t11;
    self->f_28_1 = (uint8_t)((uint8_t)eax);
L_101a3a92:;
    if (((uint32_t)((int8_t)self->f_29_1)) == 1u)
    {
        eax = ((uint32_t)((int8_t)self->f_29_1)) - 1u;
        goto L_101a3aea;
    }
    eax = ((uint32_t)((int8_t)self->f_29_1)) - 1u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101a3ac7;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101a3b05;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = CTkMenuCtrlData_GetDrawCtrlFrame(-8, self->a_0_148[0].f_8, eax, self->a_0_148[0].f_8, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t13 = (*out_edx);
    if (t12 == 0)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        eax = t12;
        edx = t13;
        ((struct o_1015eb80_t3 *)eax)->f_44 = (uint8_t)3u;
        ((struct o_1015eb80_t3 *)eax)->f_48 = 0x14u;
    }
    self->f_29_1 = (uint8_t)0u;
    *out_edx = edx;
    t14 = (FsMPaletteOneMenu_fn_101a3d00(-12, (uintptr_t)self, 0u, eax, 0u, 0u, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101a3a8e:;
    self->f_28_1 = (uint8_t)1u;
    goto L_101a3a92;
L_101a3ac7:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = CTkMenuCtrlData_GetDrawCtrlFrame(-8, self->a_0_148[0].f_8, eax, self->a_0_148[0].f_8, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t17 = (*out_edx);
    if (t16 == 0)
    {
        eax = t16;
        edx = t17;
        goto L_101a3b05;
    }
    eax = t16;
    edx = t17;
    if (((struct o_101177d0_v1050 *)eax)->f_44 != 1u)
    {
        goto L_101a3b05;
    }
    self->f_29_1 = (uint8_t)3u;
    *out_edx = edx;
    t18 = (FsMPaletteOneMenu_fn_101a3d00(-12, (uintptr_t)self, 0u, eax, 0u, 0u, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101a3aea:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = self->a_0_148[0].f_8;
    t21 = CTkMenuCtrlData_GetDrawCtrlFrame(-8, t20, eax, t20, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0)
    {
        eax = t21;
        ecx = ((uint32_t)t22 & 0xffffff00u) | 2u;
        edx = t23;
    }
    else
    {
        eax = t21;
        ecx = ((uint32_t)t22 & 0xffffff00u) | 2u;
        edx = t23;
        ((struct o_1015eb80_t3 *)eax)->f_44 = (uint8_t)((uint8_t)((uint32_t)ecx));
        ((struct o_1015eb80_t3 *)eax)->f_48 = 0x14u;
    }
    self->f_29_1 = (uint8_t)((uint8_t)((uint32_t)ecx));
L_101a3b05:;
    *out_edx = edx;
    t24 = (FsMPaletteOneMenu_fn_101a3d00(-12, (uintptr_t)self, 0u, eax, 0u, 0u, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
}

#undef CTkMenuCtrlData_GetDrawCtrlFrame
#undef CTkInputCtrl_fn_10123a70
#undef FsMPaletteOneMenu_fn_101a3d00

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsMPaletteOneMenu_OnDrawCalc((struct o_101a3a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
