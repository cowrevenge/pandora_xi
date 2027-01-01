/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231c60 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetXY_10231c60.h"
#include "KaListBox_GetXY_10221be0.h"
#include "mojishadow_10129f00.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
void MenuPanelsSubD_OnDrawPrimitive_step_GetXY(uint32_t pnx_entry, struct o_10231c60_1 *self, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_10231c60_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-92)))
#define l_58 ((uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c ((uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10010020_4 l_78;
    struct o_10010020_4 l_74;
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    struct o_10010020_4 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10004ed0_0 l_60;
    struct o_10004ed0_0 l_5c;
    uintptr_t l_58[1];
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    uintptr_t l_2c[1];
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10231c60_1 *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10231c60_1 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10231c60_1 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10231c60_1 *t2;
    struct o_10231c60_1 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10231c60_1 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10231c60_1 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10231c60_1 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10231c60_1 *t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10231c60_1 *t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10231c60_1 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_10231c60_1 *t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_10231c60_1 *t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10231c60_1 *t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_10231c60_1 *t5;
    struct o_10231c60_1 *t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_10231c60_1 *t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_10231c60_1 *t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10231c60_1 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    struct o_10231c60_1 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_64.f_0;
            *out_esi = l_64.f_0;
            goto E_10231dcd;
        case 2:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_64.f_0;
            *out_esi = l_64.f_0;
            goto E_10231dd0;
        case 3:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_64.f_0;
            *out_esi = l_64.f_0;
            goto E_10231dd9;
        case 4:
            eax = in_eax;
            in_esi = l_64.f_0;
            *out_esi = l_64.f_0;
            goto E_10231de0;
        case 5:
            eax = in_eax;
            in_esi = l_64.f_0;
            *out_esi = l_64.f_0;
            goto E_10231de4;
        case 6:
            eax = in_eax;
            in_esi = l_64.f_0;
            *out_esi = l_64.f_0;
            goto E_10231e04;
        default:
            break;
    }
    l_64.f_0 = in_esi;
    l_68.f_0 = 0x19u;
    l_6c.f_0 = 0xdu;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-112, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x19u, (*out_edx), 0xdu, 0x19u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_10231c60_1 *)(*out_ecx));
    t3 = (*out_edx);
    l_70.f_0 = 0x1au;
    l_74.f_0 = 0xdu;
    l_2c[0] = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(-120, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x1au, (*out_edx), 0xdu, 0x1au, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((struct o_10231c60_1 *)(*out_ecx));
    t6 = (*out_edx);
    l_78.f_0 = 0x1bu;
    l_7c.f_0 = 0xdu;
    l_28.f_0 = t4;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(-128, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x1bu, (*out_edx), 0xdu, 0x1bu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((struct o_10231c60_1 *)(*out_ecx));
    t9 = (*out_edx);
    l_80.f_0 = 0x1cu;
    l_84.f_0 = 0xdu;
    l_24.f_0 = t7;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(-136, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x1cu, (*out_edx), 0xdu, 0x1cu, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((struct o_10231c60_1 *)(*out_ecx));
    t12 = (*out_edx);
    l_88.f_0 = 0x1du;
    l_8c.f_0 = 0xdu;
    l_20.f_0 = t10;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll(-144, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x1du, (*out_edx), 0xdu, 0x1du, &pnx_callee_eax, out_ecx, out_edx);
    t14 = ((struct o_10231c60_1 *)(*out_ecx));
    t15 = (*out_edx);
    l_90.f_0 = 0x1eu;
    l_94.f_0 = 0xdu;
    l_1c.f_0 = t13;
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll(-152, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x1eu, (*out_edx), 0xdu, 0x1eu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = ((struct o_10231c60_1 *)(*out_ecx));
    t18 = (*out_edx);
    l_98.f_0 = 0x88u;
    l_9c.f_0 = 0xdu;
    l_18.f_0 = t16;
    *out_ecx = (uintptr_t)t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll(-160, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x88u, (*out_edx), 0xdu, 0x88u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = ((struct o_10231c60_1 *)(*out_ecx));
    t21 = (*out_edx);
    l_a0.f_0 = 0x91u;
    l_a4.f_0 = 0xdu;
    l_14.f_0 = t19;
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll(-168, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x91u, (*out_edx), 0xdu, 0x91u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = ((struct o_10231c60_1 *)(*out_ecx));
    t24 = (*out_edx);
    l_10.f_0 = t22;
    l_68.f_0 = 0x9cu;
    l_6c.f_0 = 0xdu;
    *out_ecx = (uintptr_t)t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll(-112, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x9cu, (*out_edx), 0xdu, 0x9cu, &pnx_callee_eax, out_ecx, out_edx);
    t26 = ((struct o_10231c60_1 *)(*out_ecx));
    t27 = (*out_edx);
    l_70.f_0 = 0xa0u;
    l_74.f_0 = 0xdu;
    l_c.f_0 = t25;
    *out_ecx = (uintptr_t)t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll(-120, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0xa0u, (*out_edx), 0xdu, 0xa0u, &pnx_callee_eax, out_ecx, out_edx);
    t29 = ((struct o_10231c60_1 *)(*out_ecx));
    t30 = (*out_edx);
    l_78.f_0 = 0xa3u;
    l_7c.f_0 = 0xdu;
    l_8.f_0 = t28;
    *out_ecx = (uintptr_t)t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll(-128, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0xa3u, (*out_edx), 0xdu, 0xa3u, &pnx_callee_eax, out_ecx, out_edx);
    t32 = ((struct o_10231c60_1 *)(*out_ecx));
    t33 = (*out_edx);
    l_80.f_0 = 0x1fu;
    l_84.f_0 = 0xdu;
    l_4.f_0 = t31;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll(-136, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x1fu, (*out_edx), 0xdu, 0x1fu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = ((struct o_10231c60_1 *)(*out_ecx));
    t36 = (*out_edx);
    l_88.f_0 = 0x20u;
    l_8c.f_0 = 0xdu;
    l_58[0] = t34;
    *out_ecx = (uintptr_t)t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll(-144, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x20u, (*out_edx), 0xdu, 0x20u, &pnx_callee_eax, out_ecx, out_edx);
    t38 = ((struct o_10231c60_1 *)(*out_ecx));
    t39 = (*out_edx);
    l_90.f_0 = 0x21u;
    l_94.f_0 = 0xdu;
    l_54.f_0 = t37;
    *out_ecx = (uintptr_t)t38;
    *out_edx = t39;
    t40 = StringPageDestroyAll(-152, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x21u, (*out_edx), 0xdu, 0x21u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = ((struct o_10231c60_1 *)(*out_ecx));
    t42 = (*out_edx);
    l_98.f_0 = 0x22u;
    l_9c.f_0 = 0xdu;
    l_50.f_0 = t40;
    *out_ecx = (uintptr_t)t41;
    *out_edx = t42;
    t43 = StringPageDestroyAll(-160, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x22u, (*out_edx), 0xdu, 0x22u, &pnx_callee_eax, out_ecx, out_edx);
    t44 = ((struct o_10231c60_1 *)(*out_ecx));
    t45 = (*out_edx);
    l_a0.f_0 = 0x23u;
    l_a4.f_0 = 0xdu;
    l_4c.f_0 = t43;
    *out_ecx = (uintptr_t)t44;
    *out_edx = t45;
    t46 = StringPageDestroyAll(-168, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x23u, (*out_edx), 0xdu, 0x23u, &pnx_callee_eax, out_ecx, out_edx);
    t47 = ((struct o_10231c60_1 *)(*out_ecx));
    t48 = (*out_edx);
    l_48.f_0 = t46;
    l_68.f_0 = 0x24u;
    l_6c.f_0 = 0xdu;
    *out_ecx = (uintptr_t)t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll(-112, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x24u, (*out_edx), 0xdu, 0x24u, &pnx_callee_eax, out_ecx, out_edx);
    t50 = ((struct o_10231c60_1 *)(*out_ecx));
    t51 = (*out_edx);
    l_70.f_0 = 0x89u;
    l_74.f_0 = 0xdu;
    l_44.f_0 = t49;
    *out_ecx = (uintptr_t)t50;
    *out_edx = t51;
    t52 = StringPageDestroyAll(-120, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x89u, (*out_edx), 0xdu, 0x89u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = ((struct o_10231c60_1 *)(*out_ecx));
    t54 = (*out_edx);
    l_78.f_0 = 0x92u;
    l_7c.f_0 = 0xdu;
    l_40.f_0 = t52;
    *out_ecx = (uintptr_t)t53;
    *out_edx = t54;
    t55 = StringPageDestroyAll(-128, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x92u, (*out_edx), 0xdu, 0x92u, &pnx_callee_eax, out_ecx, out_edx);
    t56 = ((struct o_10231c60_1 *)(*out_ecx));
    t57 = (*out_edx);
    l_3c.f_0 = t55;
    l_80.f_0 = 0x9du;
    l_84.f_0 = 0xdu;
    *out_ecx = (uintptr_t)t56;
    *out_edx = t57;
    t58 = StringPageDestroyAll(-136, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0x9du, (*out_edx), 0xdu, 0x9du, &pnx_callee_eax, out_ecx, out_edx);
    t59 = ((struct o_10231c60_1 *)(*out_ecx));
    t60 = (*out_edx);
    l_88.f_0 = 0xa1u;
    l_8c.f_0 = 0xdu;
    l_38.f_0 = t58;
    *out_ecx = (uintptr_t)t59;
    *out_edx = t60;
    t61 = StringPageDestroyAll(-144, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0xa1u, (*out_edx), 0xdu, 0xa1u, &pnx_callee_eax, out_ecx, out_edx);
    t62 = (uintptr_t)((struct o_10231c60_1 *)(*out_ecx));
    t63 = (*out_edx);
    l_90.f_0 = 0xa4u;
    l_94.f_0 = 0xdu;
    l_34.f_0 = t61;
    *out_edx = t63;
    t64 = StringPageDestroyAll(-152, (uintptr_t)((struct o_10231c60_1 *)(*out_ecx)), 0xa4u, (*out_edx), 0xdu, 0xa4u, &pnx_callee_eax, out_ecx, out_edx);
    t65 = (*out_edx);
    l_30.f_0 = t64;
    l_68.f_0 = (uintptr_t)(&l_60);
    l_6c.f_0 = (uintptr_t)(&l_5c);
    (XI_AT(-112) KaListBox_GetXY((struct o_1021f360_v22 *)self, &l_5c, &l_60, out_edx));
    if (self->f_68 == 0)
    {
        goto L_10231dd9;
    }
    eax = self->f_68;
E_10231dcd:;
    if (eax != 1u)
    {
        goto L_10231e04;
    }
E_10231dd0:;
    eax = l_58[(int32_t)(self->f_6c)];
L_10231de0:;
E_10231de0:;
    if (eax != 0)
    {
    E_10231de4:;
        l_68.f_0 = 0x80808080u;
        l_6c.f_0 = 0u;
        l_70.f_0 = eax;
        t66 = (uint32_t)l_60.f_0 + 0xau;
        l_74.f_0 = t66;
        t67 = (uint32_t)l_5c.f_0 + 0x3cu;
        l_78.f_0 = t67;
        {
            l_64.f_0 = in_esi;
            l_60.f_0 = l_60.f_0;
            l_5c.f_0 = l_5c.f_0;
            l_58[0] = l_58[0];
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = l_50.f_0;
            pnx_callee_eax = reg_eax;
            ((XI_AT(-124) mojishadow(t67, t66, eax, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
    }
L_10231e04:;
E_10231e04:;
    *out_esi = in_esi;
    return;
L_10231dd9:;
E_10231dd9:;
    eax = l_2c[(int32_t)(self->f_6c)];
    goto L_10231de0;
    return;
}

#undef StringPageDestroyAll
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetXY(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) MenuPanelsSubD_OnDrawPrimitive_step_GetXY(((a0) == 0x10231dcdu ? 1u : (a0) == 0x10231dd0u ? 2u : (a0) == 0x10231dd9u ? 3u : (a0) == 0x10231de0u ? 4u : (a0) == 0x10231de4u ? 5u : (a0) == 0x10231e04u ? 6u : 0u), (struct o_10231c60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10231c60_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
