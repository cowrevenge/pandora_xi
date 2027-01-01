/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8a80 */
#define XI_TYPED
#include "YkWndListItem_DrawColor_inner_step_101d8a80.h"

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
uintptr_t YkWndListItem_DrawColor_inner_step(uint32_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((((uint16_t)arg1) - 1u) > 0x40u)
    {
        eax = 0u;
        goto L_101d8e9c;
    }
    switch (((uint16_t)arg1) - 1u)
    {
        case 0:
            goto L_101d8a9d;
        case 1:
            goto L_101d8aad;
        case 2:
            goto L_101d8abd;
        case 3:
            goto L_101d8acd;
        case 4:
            goto L_101d8add;
        case 5:
            goto L_101d8aed;
        case 6:
            goto L_101d8afd;
        case 7:
            goto L_101d8b0d;
        case 8:
            goto L_101d8b1d;
        case 9:
            goto L_101d8b2d;
        case 10:
            goto L_101d8b3d;
        case 11:
            goto L_101d8b4d;
        case 12:
            goto L_101d8b5d;
        case 13:
            goto L_101d8b6d;
        case 14:
            goto L_101d8b7d;
        case 15:
            goto L_101d8b8d;
        case 16:
            goto L_101d8b9d;
        case 18:
            goto L_101d8bad;
        case 19:
            goto L_101d8bbd;
        case 20:
            goto L_101d8bcd;
        case 21:
            goto L_101d8bdd;
        case 22:
            goto L_101d8bed;
        case 23:
            goto L_101d8bfd;
        case 24:
            goto L_101d8c0d;
        case 25:
            goto L_101d8c1d;
        case 17:
            ;
        case 26:
            goto L_101d8c2d;
        case 27:
            goto L_101d8c3d;
        case 28:
            goto L_101d8c4d;
        case 29:
            goto L_101d8c5d;
        case 30:
            goto L_101d8c6d;
        case 31:
            goto L_101d8c7d;
        case 32:
            goto L_101d8c8d;
        case 33:
            goto L_101d8c9d;
        case 34:
            goto L_101d8cad;
        case 35:
            goto L_101d8cbd;
        case 36:
            goto L_101d8ccd;
        case 37:
            goto L_101d8cdd;
        case 38:
            goto L_101d8ced;
        case 39:
            goto L_101d8cfd;
        case 40:
            goto L_101d8d0d;
        case 41:
            goto L_101d8d1d;
        case 42:
            goto L_101d8d2d;
        case 43:
            goto L_101d8d3d;
        case 44:
            goto L_101d8d4d;
        case 45:
            goto L_101d8d5d;
        case 46:
            goto L_101d8d6d;
        case 47:
            goto L_101d8d7d;
        case 48:
            goto L_101d8d8d;
        case 49:
            goto L_101d8d9d;
        case 50:
            goto L_101d8dad;
        case 51:
            goto L_101d8dbd;
        case 52:
            goto L_101d8dcd;
        case 53:
            goto L_101d8ddd;
        case 54:
            goto L_101d8ded;
        case 55:
            goto L_101d8dfd;
        case 56:
            goto L_101d8e0d;
        case 57:
            goto L_101d8e1d;
        case 58:
            goto L_101d8e2d;
        case 59:
            goto L_101d8e3d;
        case 60:
            goto L_101d8e4d;
        case 61:
            goto L_101d8e5d;
        case 62:
            goto L_101d8e6d;
        case 63:
            goto L_101d8e7d;
        case 64:
            goto L_101d8e8d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101d8a9d:;
    *out_eax = 0u;
    t65 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xdcu, reg_edx, 0xcu, 0xdcu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t65;
L_101d8aad:;
    *out_eax = 0u;
    t64 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xddu, reg_edx, 0xcu, 0xddu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t64;
L_101d8abd:;
    *out_eax = 0u;
    t63 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xdeu, reg_edx, 0xcu, 0xdeu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t63;
L_101d8acd:;
    *out_eax = 0u;
    t62 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xdfu, reg_edx, 0xcu, 0xdfu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t62;
L_101d8add:;
    *out_eax = 0u;
    t61 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe0u, reg_edx, 0xcu, 0xe0u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t61;
L_101d8aed:;
    *out_eax = 0u;
    t60 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe1u, reg_edx, 0xcu, 0xe1u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t60;
L_101d8afd:;
    *out_eax = 0u;
    t59 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe2u, reg_edx, 0xcu, 0xe2u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t59;
L_101d8b0d:;
    *out_eax = 0u;
    t58 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe3u, reg_edx, 0xcu, 0xe3u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t58;
L_101d8b1d:;
    *out_eax = 0u;
    t57 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe4u, reg_edx, 0xcu, 0xe4u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t57;
L_101d8b2d:;
    *out_eax = 0u;
    t56 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe5u, reg_edx, 0xcu, 0xe5u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t56;
L_101d8b3d:;
    *out_eax = 0u;
    t55 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe6u, reg_edx, 0xcu, 0xe6u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t55;
L_101d8b4d:;
    *out_eax = 0u;
    t54 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe7u, reg_edx, 0xcu, 0xe7u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t54;
L_101d8b5d:;
    *out_eax = 0u;
    t53 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe8u, reg_edx, 0xcu, 0xe8u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t53;
L_101d8b6d:;
    *out_eax = 0u;
    t52 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xe9u, reg_edx, 0xcu, 0xe9u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t52;
L_101d8b7d:;
    *out_eax = 0u;
    t51 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xeau, reg_edx, 0xcu, 0xeau, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t51;
L_101d8b8d:;
    *out_eax = 0u;
    t50 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xebu, reg_edx, 0xcu, 0xebu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t50;
L_101d8b9d:;
    *out_eax = 0u;
    t49 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xecu, reg_edx, 0xcu, 0xecu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t49;
L_101d8bad:;
    *out_eax = 0u;
    t48 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xefu, reg_edx, 0xcu, 0xefu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t48;
L_101d8bbd:;
    *out_eax = 0u;
    t47 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf1u, reg_edx, 0xcu, 0xf1u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t47;
L_101d8bcd:;
    *out_eax = 0u;
    t46 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf2u, reg_edx, 0xcu, 0xf2u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t46;
L_101d8bdd:;
    *out_eax = 0u;
    t45 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xedu, reg_edx, 0xcu, 0xedu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t45;
L_101d8bed:;
    *out_eax = 0u;
    t44 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf0u, reg_edx, 0xcu, 0xf0u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t44;
L_101d8bfd:;
    *out_eax = 0u;
    t43 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf4u, reg_edx, 0xcu, 0xf4u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t43;
L_101d8c0d:;
    *out_eax = 0u;
    t42 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf5u, reg_edx, 0xcu, 0xf5u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t42;
L_101d8c1d:;
    *out_eax = 0u;
    t41 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf3u, reg_edx, 0xcu, 0xf3u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t41;
L_101d8c2d:;
    *out_eax = 0u;
    t40 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xeeu, reg_edx, 0xcu, 0xeeu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t40;
L_101d8c3d:;
    *out_eax = 0u;
    t39 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf6u, reg_edx, 0xcu, 0xf6u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t39;
L_101d8c4d:;
    *out_eax = 0u;
    t38 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf7u, reg_edx, 0xcu, 0xf7u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t38;
L_101d8c5d:;
    *out_eax = 0u;
    t37 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xfau, reg_edx, 0xcu, 0xfau, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t37;
L_101d8c6d:;
    *out_eax = 0u;
    t36 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf9u, reg_edx, 0xcu, 0xf9u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t36;
L_101d8c7d:;
    *out_eax = 0u;
    t35 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xf8u, reg_edx, 0xcu, 0xf8u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t35;
L_101d8c8d:;
    *out_eax = 0u;
    t34 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xfdu, reg_edx, 0xcu, 0xfdu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t34;
L_101d8c9d:;
    *out_eax = 0u;
    t33 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xfeu, reg_edx, 0xcu, 0xfeu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t33;
L_101d8cad:;
    *out_eax = 0u;
    t32 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x10fu, reg_edx, 0xcu, 0x10fu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t32;
L_101d8cbd:;
    *out_eax = 0u;
    t31 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x112u, reg_edx, 0xcu, 0x112u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t31;
L_101d8ccd:;
    *out_eax = 0u;
    t30 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x114u, reg_edx, 0xcu, 0x114u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t30;
L_101d8cdd:;
    *out_eax = 0u;
    t29 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xffu, reg_edx, 0xcu, 0xffu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t29;
L_101d8ced:;
    *out_eax = 0u;
    t28 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x100u, reg_edx, 0xcu, 0x100u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t28;
L_101d8cfd:;
    *out_eax = 0u;
    t27 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x101u, reg_edx, 0xcu, 0x101u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t27;
L_101d8d0d:;
    *out_eax = 0u;
    t26 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x102u, reg_edx, 0xcu, 0x102u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t26;
L_101d8d1d:;
    *out_eax = 0u;
    t25 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x103u, reg_edx, 0xcu, 0x103u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t25;
L_101d8d2d:;
    *out_eax = 0u;
    t24 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x104u, reg_edx, 0xcu, 0x104u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t24;
L_101d8d3d:;
    *out_eax = 0u;
    t23 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x105u, reg_edx, 0xcu, 0x105u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t23;
L_101d8d4d:;
    *out_eax = 0u;
    t22 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xfcu, reg_edx, 0xcu, 0xfcu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t22;
L_101d8d5d:;
    *out_eax = 0u;
    t21 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x110u, reg_edx, 0xcu, 0x110u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t21;
L_101d8d6d:;
    *out_eax = 0u;
    t20 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x117u, reg_edx, 0xcu, 0x117u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t20;
L_101d8d7d:;
    *out_eax = 0u;
    t19 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x118u, reg_edx, 0xcu, 0x118u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t19;
L_101d8d8d:;
    *out_eax = 0u;
    t18 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x113u, reg_edx, 0xcu, 0x113u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t18;
L_101d8d9d:;
    *out_eax = 0u;
    t17 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x111u, reg_edx, 0xcu, 0x111u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t17;
L_101d8dad:;
    *out_eax = 0u;
    t16 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x10eu, reg_edx, 0xcu, 0x10eu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t16;
L_101d8dbd:;
    *out_eax = 0u;
    t15 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x106u, reg_edx, 0xcu, 0x106u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t15;
L_101d8dcd:;
    *out_eax = 0u;
    t14 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x107u, reg_edx, 0xcu, 0x107u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t14;
L_101d8ddd:;
    *out_eax = 0u;
    t13 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x108u, reg_edx, 0xcu, 0x108u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t13;
L_101d8ded:;
    *out_eax = 0u;
    t12 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x109u, reg_edx, 0xcu, 0x109u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t12;
L_101d8dfd:;
    *out_eax = 0u;
    t11 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x10au, reg_edx, 0xcu, 0x10au, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t11;
L_101d8e0d:;
    *out_eax = 0u;
    t10 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x10bu, reg_edx, 0xcu, 0x10bu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t10;
L_101d8e1d:;
    *out_eax = 0u;
    t9 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x10cu, reg_edx, 0xcu, 0x10cu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t9;
L_101d8e2d:;
    *out_eax = 0u;
    t8 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x10du, reg_edx, 0xcu, 0x10du, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t8;
L_101d8e3d:;
    *out_eax = 0u;
    t7 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0xfbu, reg_edx, 0xcu, 0xfbu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t7;
L_101d8e4d:;
    *out_eax = 0u;
    t6 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x115u, reg_edx, 0xcu, 0x115u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t6;
L_101d8e5d:;
    *out_eax = 0u;
    t5 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x119u, reg_edx, 0xcu, 0x119u, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t5;
L_101d8e6d:;
    *out_eax = 0u;
    t4 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x11bu, reg_edx, 0xcu, 0x11bu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t4;
L_101d8e7d:;
    *out_eax = 0u;
    t3 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x11au, reg_edx, 0xcu, 0x11au, &pnx_callee_eax, &reg_ecx, &reg_edx);
    return t3;
L_101d8e8d:;
    *out_eax = 0u;
    t2 = StringPageDestroyAll(-12, (uintptr_t)((void *)reg_ecx), 0x11cu, reg_edx, 0xcu, 0x11cu, &pnx_callee_eax, &reg_ecx, &reg_edx);
    eax = t2;
L_101d8e9c:;
    return eax;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_DrawColor_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndListItem_DrawColor_inner_step((a0), (uintptr_t *)(uintptr_t)(a2))))
