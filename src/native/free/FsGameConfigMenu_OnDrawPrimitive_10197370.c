/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197370 */
#define XI_TYPED
#include "FsGameConfigMenu_OnDrawPrimitive_10197370.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "Gfx_IsGammaSupported_10002be0.h"

/* not converted yet: FsConfigMenu_DrawButtonShape */
#ifdef XI_JUDGE32
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#ifdef XI_STACK
#define FsConfigMenu_DrawButtonShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(FsConfigMenu_DrawButtonShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define FsConfigMenu_DrawButtonShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(FsConfigMenu_DrawButtonShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t FsConfigMenu_DrawButtonShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfigMenu_DrawButtonShape(sp, ...) (FsConfigMenu_DrawButtonShape)(__VA_ARGS__)
#endif
/* not converted yet: menu_conf2win_fn_10196b10 */
#ifdef XI_JUDGE32
#include "menu_conf2win_fn_10196b10_10196b10.h"
#ifdef XI_STACK
#define menu_conf2win_fn_10196b10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) (menu_conf2win_fn_10196b10)((struct menu_conf2win *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11))
#else
#define menu_conf2win_fn_10196b10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) (menu_conf2win_fn_10196b10)((struct menu_conf2win *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void menu_conf2win_fn_10196b10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_conf2win_fn_10196b10(sp, ...) (menu_conf2win_fn_10196b10)(__VA_ARGS__)
#endif
uintptr_t FsGameConfigMenu_OnDrawPrimitive(struct o_10197370_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = (*out_eax);
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_2c;
    *out_eax = t1;
    t2 = FsConfigMenu_DrawButtonShape(-20, (uintptr_t)self, t1, 1u, 2u, eax, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx);
    t3 = self->f_24;
    t4 = self->f_40;
    t5 = ((uint32_t)t2 & 0xffffff00u) | (self->f_20 == 1u);
    t6 = (uint32_t)((uint32_t)((XI_AT(-28) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t3, 0x64u, 3u, t5, t4, pnx_callee_st, &pnx_callee_top, 0u)), 0u));
    t7 = self->f_24;
    t8 = self->f_44;
    t9 = (t6 & 0xffffff00u) | (self->f_21 == 1u);
    *out_edx = ((uint32_t)t8 & 0xffffff00u) | self->f_21;
    t10 = self->f_21;
    t11 = (uint32_t)((uint32_t)((XI_AT(-28) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t7, 0x64u, 4u, t9, t8, pnx_callee_st, &pnx_callee_top, 0u)), 0u));
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    t14 = Gfx_IsGammaSupported();
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (((uint8_t)t14) != 1u)
    {
        eax = t14;
        edx = t16;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t29 = (uint32_t)((uint32_t)(menu_conf2win_fn_10196b10(-20, (uintptr_t)self, 5u, 0x3f800000u, 0x80507070u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_edi), 0u));
        t30 = (*out_edx);
        *out_edx = t30;
        t31 = (uint32_t)((uint32_t)(menu_conf2win_fn_10196b10(-20, (uintptr_t)self, 6u, 0x3f800000u, 0x80507070u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_edi), 0u));
        t32 = (*out_edx);
        *out_edx = t32;
        t33 = (uint32_t)((uint32_t)(menu_conf2win_fn_10196b10(-20, (uintptr_t)self, 7u, 0x3f800000u, 0x80507070u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_edi), 0u));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    else
    {
        ecx = t15;
        edx = t16;
        t17 = self->f_4c;
        t18 = (ecx & 0xffffff00u) | (self->f_48 == 1u);
        *out_edx = (uint32_t)edx;
        ((XI_AT(-28) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t17, 0x64u, 5u, t18, t17, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
        t19 = (uint32_t)(*out_ecx);
        t20 = (uint32_t)(*out_edx);
        t21 = self->f_50;
        t22 = (t20 & 0xffffff00u) | (self->f_48 == 2u);
        *out_edx = t22;
        ((XI_AT(-28) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t21, 0x64u, 6u, t22, t21, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
        t23 = (*out_edx);
        t24 = self->f_54;
        t25 = ((uint32_t)t24 & 0xffffff00u) | (self->f_48 == 3u);
        *out_edx = ((uint32_t)t23 & 0xffffff00u) | self->f_48;
        t26 = self->f_48;
        t27 = (uint32_t)((uint32_t)((XI_AT(-28) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t24, 0x64u, 7u, t25, t24, pnx_callee_st, &pnx_callee_top, 0u)), 0u));
        t28 = (uint32_t)(*out_edx);
        eax = t27;
        edx = t28;
    }
    t35 = self->f_34;
    *out_eax = eax;
    t36 = FsConfigMenu_DrawButtonShape(-20, (uintptr_t)self, t35, 8u, 9u, eax, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx);
    t37 = self->f_38;
    *out_edx = t37;
    t38 = FsConfigMenu_DrawButtonShape(-20, (uintptr_t)self, t37, 0xau, 0xbu, eax, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx);
    t39 = (*out_edx);
    *out_edx = t39;
    return t38;
}

#undef FsConfigMenu_DrawButtonShape
#undef menu_conf2win_fn_10196b10

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameConfigMenu_OnDrawPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) FsGameConfigMenu_OnDrawPrimitive((struct o_10197370_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
