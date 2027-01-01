/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f1e0 */
#define XI_TYPED
#include "FsFepPalette_OnDrawPrimitive_1019f1e0.h"
#include "FsCSKLogic_isKatakana_10191aa0.h"
#include "FsCSKLogic_isZenkaku_10191a40.h"
#include "FsSkb_isKatakana_101aec20.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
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
uintptr_t FsFepPalette_OnDrawPrimitive(struct o_1019f1e0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1019f1e0_v125 *t14;
    uintptr_t t15;
    struct o_1019f1e0_v125 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1019f1e0_v125 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1019f1e0_t32 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1019f1e0_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1019f1e0_t32 *t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_1019f1e0_t32 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_1019f1e0_t32 **t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    struct o_1019f1e0_t32 *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 2u;
    l_20.f_0 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    t2 = CTkMenuCtrlData_GetButtonLocate(-36, t1, 1u, (uintptr_t)(&l_8), 2u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx);
    t3 = (*out_edx);
    l_14.f_0 = (uintptr_t)(&g_103798f4);
    *out_edx = t3;
    t4 = ((uint32_t)CTkMenuMng_IsDrawWindow(-24, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103798f4), (*out_edi), (*out_edx), (*out_esi), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1019f375;
    }
    eax = t4;
    edx = t5;
    l_14.f_0 = (uintptr_t)(&g_10379908);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = ((uint32_t)CTkMenuMng_IsDrawWindow(-24, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10379908), (*out_edi), (*out_edx), (*out_esi), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_1019f375;
    }
    eax = t6;
    edx = t7;
    l_14.f_0 = (uintptr_t)(&g_1037a898);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t8 = ((uint32_t)CTkMenuMng_IsDrawWindow(-24, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037a898), (*out_edi), (*out_edx), (*out_esi), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        edx = t9;
        goto L_1019f2a1;
    }
    edx = t9;
    if (self->f_2c->f_2c > 4u)
    {
        goto L_1019f31c;
    }
    eax = self->f_2c->f_2c;
    ecx = (uintptr_t)self->f_2c;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_1019f267;
        case 2:
            ;
        case 4:
            goto L_1019f284;
        case 3:
            goto L_1019f31c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019f267:;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = (FsSkb_isKatakana((struct o_1005e0e0_0 *)((struct o_1019f1e0_v55 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t13;
L_1019f26c:;
    if (((uint8_t)eax) == 0u)
    {
        ecx = (*self->f_24)->f_1c;
    }
    else
    {
        ecx = (*self->f_24)->f_3c;
    }
L_1019f2cb:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t21 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t21;
    t22 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t22;
    eax = t22;
    edx = t21;
    loc_20 = t21;
    loc_24 = t22;
L_1019f2de:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (XI_AT(-40) YmMenuShape_Draw(0u, ecx, 0u, loc_24, loc_20, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    CTkMenuCtrlData_GetButtonLocate(-36, self->f_8, 1u, (uintptr_t)(&l_8), 1u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t25 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t25;
    t26 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t26;
    *out_eax = t26;
    *out_edx = (uintptr_t)(*self->f_24);
    t27 = *self->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (XI_AT(-40) YmMenuShape_Draw(0u, t27->f_14, 0u, t26, t25, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t29;
    return t28;
L_1019f284:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t11 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t11;
    t12 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t12;
    eax = (uintptr_t)(*self->f_24);
    ecx = (*self->f_24)->f_18;
    edx = (uintptr_t)self->f_24;
    loc_20 = t11;
    loc_24 = t12;
    goto L_1019f2de;
L_1019f2a1:;
    *out_eax = (uintptr_t)self->f_14->f_0;
    t14 = self->f_14->f_0;
    t15 = XI_CALL_AT(-16, (uintptr_t)t14->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_14, (uintptr_t)0u, 0u);
    if (((uint8_t)t15) == 0u)
    {
        goto L_1019f31c;
    }
    eax = t15;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_14->f_0;
    t16 = self->f_14->f_0;
    t17 = XI_CALL_AT(-16, (uintptr_t)t16->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_14, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        goto L_1019f2c3;
    }
    edx = t18;
    *out_eax = (uintptr_t)self->f_14->f_0;
    t19 = self->f_14->f_0;
    t20 = XI_CALL_AT(-16, (uintptr_t)t19->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_14, (uintptr_t)0u, 0u);
    eax = t20;
    goto L_1019f26c;
L_1019f2c3:;
    ecx = (*self->f_24)->f_18;
    goto L_1019f2cb;
L_1019f31c:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t30 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t30;
    t31 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t31;
    *out_eax = (uintptr_t)(*self->f_24);
    *out_edx = (uintptr_t)self->f_24;
    t32 = *self->f_24;
    t33 = (uintptr_t)self->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (XI_AT(-40) YmMenuShape_Draw(0u, t32->f_18, 0u, t31, t30, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t35 = (*out_edx);
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    CTkMenuCtrlData_GetButtonLocate(-36, self->f_8, 1u, (uintptr_t)(&l_8), 1u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t36 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t36;
    t37 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t37;
    *out_eax = t37;
    *out_edx = (uintptr_t)(*self->f_24);
    t38 = *self->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t39 = (XI_AT(-40) YmMenuShape_Draw(0u, t38->f_10, 0u, t37, t36, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t40 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t40;
    return t39;
L_1019f375:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t41 = FsCSKLogic_isZenkaku((struct o_10191a40_0 *)self->f_28);
    t42 = (*out_edx);
    if (((uint8_t)t41) == 0u)
    {
        goto L_1019f417;
    }
    eax = t41;
    edx = t42;
    if (self->f_28->f_4 != 0xeu)
    {
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0x80808080u;
        t46 = (uint32_t)((int16_t)l_6);
        l_20.f_0 = t46;
        t47 = (uint32_t)((int16_t)l_8);
        l_24.f_0 = t47;
        eax = (uintptr_t)self->f_24;
        ecx = (*self->f_24)->f_18;
        edx = t47;
        loc_20 = t46;
        loc_24 = t47;
    }
    else
    {
        ecx = (uintptr_t)self->f_28;
        *out_eax = (uint32_t)eax;
        t43 = FsCSKLogic_isKatakana((struct o_10028ba0_t3 *)((struct o_1019f1e0_v201 *)ecx), (uint32_t)(*out_eax), (uintptr_t)((struct o_1019f1e0_v201 *)ecx));
        if (((uint8_t)t43) == 0u)
        {
            ecx = (*self->f_24)->f_1c;
        }
        else
        {
            ecx = (*self->f_24)->f_3c;
        }
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0x80808080u;
        t44 = (uint32_t)((int16_t)l_6);
        l_20.f_0 = t44;
        t45 = (uint32_t)((int16_t)l_8);
        l_24.f_0 = t45;
        eax = t45;
        edx = t44;
        loc_20 = t44;
        loc_24 = t45;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t48 = (XI_AT(-40) YmMenuShape_Draw(0u, ecx, 0u, loc_24, loc_20, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    CTkMenuCtrlData_GetButtonLocate(-36, self->f_8, 1u, (uintptr_t)(&l_8), 1u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t49 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t49;
    t50 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t50;
    *out_eax = (uintptr_t)(*self->f_24);
    *out_edx = (uintptr_t)self->f_24;
    t51 = *self->f_24;
    t52 = (uintptr_t)self->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t53 = (XI_AT(-40) YmMenuShape_Draw(0u, t51->f_14, 0u, t50, t49, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t54 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t54;
    return t53;
L_1019f417:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t55 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t55;
    t56 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t56;
    *out_eax = (uintptr_t)self->f_24;
    t57 = self->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (XI_AT(-40) YmMenuShape_Draw(0u, (*t57)->f_18, 0u, t56, t55, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    CTkMenuCtrlData_GetButtonLocate(-36, self->f_8, 1u, (uintptr_t)(&l_8), 1u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t59 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t59;
    t60 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t60;
    *out_eax = (uintptr_t)(*self->f_24);
    *out_edx = (uintptr_t)self->f_24;
    t61 = *self->f_24;
    t62 = (uintptr_t)self->f_24;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (XI_AT(-40) YmMenuShape_Draw(0u, t61->f_10, 0u, t60, t59, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t64 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t64;
    return t63;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef CTkMenuMng_IsDrawWindow
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFepPalette_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) FsFepPalette_OnDrawPrimitive((struct o_1019f1e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
