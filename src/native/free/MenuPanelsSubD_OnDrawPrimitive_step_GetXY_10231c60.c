/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231c60 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetXY_10231c60.h"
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
/* not converted yet: KaListBox_GetXY */
#ifdef XI_JUDGE32
#include "KaListBox_GetXY_10221be0.h"
#ifdef XI_STACK
#define KaListBox_GetXY(sp, a0, a1, a2, a4) (KaListBox_GetXY)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_GetXY(sp, a0, a1, a2, a4) (KaListBox_GetXY)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_GetXY(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KaListBox_GetXY(sp, ...) (KaListBox_GetXY)(__VA_ARGS__)
#endif
void MenuPanelsSubD_OnDrawPrimitive_step_GetXY(uint32_t pnx_entry, struct o_10231c60_1 *self, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, struct o_10231c60_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(uint32_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uint32_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uint32_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint32_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uint32_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uintptr_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uintptr_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uintptr_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 ((uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c ((uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_a4;
    uint32_t l_a0;
    uint32_t l_9c;
    uint32_t l_98;
    uint32_t l_94;
    uint32_t l_90;
    uint32_t l_8c;
    uint32_t l_88;
    uint32_t l_84;
    uint32_t l_80;
    uint32_t l_7c;
    uintptr_t l_78;
    uintptr_t l_74;
    uintptr_t l_70;
    uintptr_t l_6c;
    uintptr_t l_68;
    uint32_t l_64;
    uintptr_t l_60;
    uintptr_t l_5c;
    uintptr_t l_58[1];
    uintptr_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    uintptr_t l_40;
    uintptr_t l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c[1];
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_64;
            *out_esi = l_64;
            goto E_10231dcd;
        case 2:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_64;
            *out_esi = l_64;
            goto E_10231dd0;
        case 3:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_64;
            *out_esi = l_64;
            goto E_10231dd9;
        case 4:
            eax = in_eax;
            in_esi = l_64;
            *out_esi = l_64;
            goto E_10231de0;
        case 5:
            eax = in_eax;
            in_esi = l_64;
            *out_esi = l_64;
            goto E_10231de4;
        case 6:
            eax = in_eax;
            in_esi = l_64;
            *out_esi = l_64;
            goto E_10231e04;
        default:
            break;
    }
E_10231c60:;
    l_64 = in_esi;
    l_68 = 0x19u;
    l_6c = 0xdu;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-100, 0u, 0x19u, 0u, 0xdu, 0x19u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_70 = 0x1au;
    l_74 = 0xdu;
    l_2c[0] = t1;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(-108, 0u, 0x1au, 0u, 0xdu, 0x1au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_78 = 0x1bu;
    l_7c = 0xdu;
    l_28 = t4;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(-116, 0u, 0x1bu, 0u, 0xdu, 0x1bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    l_80 = 0x1cu;
    l_84 = 0xdu;
    l_24 = t7;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(-124, 0u, 0x1cu, 0u, 0xdu, 0x1cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    l_88 = 0x1du;
    l_8c = 0xdu;
    l_20 = t10;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll(-132, 0u, 0x1du, 0u, 0xdu, 0x1du, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    l_90 = 0x1eu;
    l_94 = 0xdu;
    l_1c = t13;
    *out_ecx = t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll(-140, 0u, 0x1eu, 0u, 0xdu, 0x1eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    l_98 = 0x88u;
    l_9c = 0xdu;
    l_18 = t16;
    *out_ecx = t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll(-148, 0u, 0x88u, 0u, 0xdu, 0x88u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    l_a0 = 0x91u;
    l_a4 = 0xdu;
    l_14 = t19;
    *out_ecx = t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll(-156, 0u, 0x91u, 0u, 0xdu, 0x91u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t23 = (*out_ecx);
    t24 = (uint32_t)(*out_edx);
    l_10 = t22;
    l_68 = 0x9cu;
    l_6c = 0xdu;
    *out_ecx = t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll(-100, 0u, 0x9cu, 0u, 0xdu, 0x9cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t26 = (*out_ecx);
    t27 = (uint32_t)(*out_edx);
    l_70 = 0xa0u;
    l_74 = 0xdu;
    l_c = t25;
    *out_ecx = t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll(-108, 0u, 0xa0u, 0u, 0xdu, 0xa0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t29 = (*out_ecx);
    t30 = (uint32_t)(*out_edx);
    l_78 = 0xa3u;
    l_7c = 0xdu;
    l_8 = t28;
    *out_ecx = t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll(-116, 0u, 0xa3u, 0u, 0xdu, 0xa3u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t32 = (*out_ecx);
    t33 = (uint32_t)(*out_edx);
    l_80 = 0x1fu;
    l_84 = 0xdu;
    l_4 = t31;
    *out_ecx = t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll(-124, 0u, 0x1fu, 0u, 0xdu, 0x1fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t35 = (*out_ecx);
    t36 = (uint32_t)(*out_edx);
    l_88 = 0x20u;
    l_8c = 0xdu;
    l_58[0] = t34;
    *out_ecx = t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll(-132, 0u, 0x20u, 0u, 0xdu, 0x20u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t38 = (*out_ecx);
    t39 = (uint32_t)(*out_edx);
    l_90 = 0x21u;
    l_94 = 0xdu;
    l_54 = t37;
    *out_ecx = t38;
    *out_edx = t39;
    t40 = StringPageDestroyAll(-140, 0u, 0x21u, 0u, 0xdu, 0x21u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t41 = (*out_ecx);
    t42 = (uint32_t)(*out_edx);
    l_98 = 0x22u;
    l_9c = 0xdu;
    l_50 = t40;
    *out_ecx = t41;
    *out_edx = t42;
    t43 = StringPageDestroyAll(-148, 0u, 0x22u, 0u, 0xdu, 0x22u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t44 = (*out_ecx);
    t45 = (uint32_t)(*out_edx);
    l_a0 = 0x23u;
    l_a4 = 0xdu;
    l_4c = t43;
    *out_ecx = t44;
    *out_edx = t45;
    t46 = StringPageDestroyAll(-156, 0u, 0x23u, 0u, 0xdu, 0x23u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t47 = (*out_ecx);
    t48 = (uint32_t)(*out_edx);
    l_48 = t46;
    l_68 = 0x24u;
    l_6c = 0xdu;
    *out_ecx = t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll(-100, 0u, 0x24u, 0u, 0xdu, 0x24u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    l_70 = 0x89u;
    l_74 = 0xdu;
    l_44 = t49;
    *out_ecx = t50;
    *out_edx = t51;
    t52 = StringPageDestroyAll(-108, 0u, 0x89u, 0u, 0xdu, 0x89u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t53 = (*out_ecx);
    t54 = (uint32_t)(*out_edx);
    l_78 = 0x92u;
    l_7c = 0xdu;
    l_40 = t52;
    *out_ecx = t53;
    *out_edx = t54;
    t55 = StringPageDestroyAll(-116, 0u, 0x92u, 0u, 0xdu, 0x92u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t56 = (*out_ecx);
    t57 = (uint32_t)(*out_edx);
    l_3c = t55;
    l_80 = 0x9du;
    l_84 = 0xdu;
    *out_ecx = t56;
    *out_edx = t57;
    t58 = StringPageDestroyAll(-124, 0u, 0x9du, 0u, 0xdu, 0x9du, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t59 = (*out_ecx);
    t60 = (uint32_t)(*out_edx);
    l_88 = 0xa1u;
    l_8c = 0xdu;
    l_38 = t58;
    *out_ecx = t59;
    *out_edx = t60;
    t61 = StringPageDestroyAll(-132, 0u, 0xa1u, 0u, 0xdu, 0xa1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t62 = (*out_ecx);
    t63 = (uint32_t)(*out_edx);
    l_90 = 0xa4u;
    l_94 = 0xdu;
    l_34 = t61;
    *out_edx = t63;
    t64 = StringPageDestroyAll(-140, 0u, 0xa4u, 0u, 0xdu, 0xa4u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t65 = (uint32_t)(*out_edx);
    l_30 = t64;
    l_68 = (uintptr_t)(&l_60);
    l_6c = (uintptr_t)(&l_5c);
    (KaListBox_GetXY(-112, (uintptr_t)self, (uintptr_t)(&l_5c), (uintptr_t)(&l_60), out_edx), 0u);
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
        l_68 = 0x80808080u;
        l_6c = 0u;
        l_70 = eax;
        t66 = (uint32_t)l_60 + 0xau;
        l_74 = t66;
        t67 = (uint32_t)l_5c + 0x3cu;
        l_78 = t67;
        (XI_AT(-76) mojishadow(t67, t66, eax, 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    }
L_10231e04:;
E_10231e04:;
    *out_esi = in_esi;
    return;
L_10231dd9:;
E_10231dd9:;
    eax = l_2c[(int32_t)(self->f_6c)];
    goto L_10231de0;
}

#undef StringPageDestroyAll
#undef KaListBox_GetXY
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
#define MenuPanelsSubD_OnDrawPrimitive_step_GetXY(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) MenuPanelsSubD_OnDrawPrimitive_step_GetXY(((a0) == 0x10231dcdu ? 1u : (a0) == 0x10231dd0u ? 2u : (a0) == 0x10231dd9u ? 3u : (a0) == 0x10231de0u ? 4u : (a0) == 0x10231de4u ? 5u : (a0) == 0x10231e04u ? 6u : 0u), (struct o_10231c60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_10231c60_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
