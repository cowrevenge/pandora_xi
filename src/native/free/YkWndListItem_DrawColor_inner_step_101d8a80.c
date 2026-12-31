/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8a80 */
#define XI_TYPED
#include "YkWndListItem_DrawColor_inner_step_101d8a80.h"

uintptr_t YkWndListItem_DrawColor_inner_step(uint32_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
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
            XI_TRAP(0x1d8a96u, "switch");
    }
    return 0;
L_101d8a9d:;
    *out_eax = 0u;
    t65 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xdcu);
    return t65;
L_101d8aad:;
    *out_eax = 0u;
    t64 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xddu);
    return t64;
L_101d8abd:;
    *out_eax = 0u;
    t63 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xdeu);
    return t63;
L_101d8acd:;
    *out_eax = 0u;
    t62 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xdfu);
    return t62;
L_101d8add:;
    *out_eax = 0u;
    t61 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe0u);
    return t61;
L_101d8aed:;
    *out_eax = 0u;
    t60 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe1u);
    return t60;
L_101d8afd:;
    *out_eax = 0u;
    t59 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe2u);
    return t59;
L_101d8b0d:;
    *out_eax = 0u;
    t58 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe3u);
    return t58;
L_101d8b1d:;
    *out_eax = 0u;
    t57 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe4u);
    return t57;
L_101d8b2d:;
    *out_eax = 0u;
    t56 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe5u);
    return t56;
L_101d8b3d:;
    *out_eax = 0u;
    t55 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe6u);
    return t55;
L_101d8b4d:;
    *out_eax = 0u;
    t54 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe7u);
    return t54;
L_101d8b5d:;
    *out_eax = 0u;
    t53 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe8u);
    return t53;
L_101d8b6d:;
    *out_eax = 0u;
    t52 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xe9u);
    return t52;
L_101d8b7d:;
    *out_eax = 0u;
    t51 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xeau);
    return t51;
L_101d8b8d:;
    *out_eax = 0u;
    t50 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xebu);
    return t50;
L_101d8b9d:;
    *out_eax = 0u;
    t49 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xecu);
    return t49;
L_101d8bad:;
    *out_eax = 0u;
    t48 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xefu);
    return t48;
L_101d8bbd:;
    *out_eax = 0u;
    t47 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf1u);
    return t47;
L_101d8bcd:;
    *out_eax = 0u;
    t46 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf2u);
    return t46;
L_101d8bdd:;
    *out_eax = 0u;
    t45 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xedu);
    return t45;
L_101d8bed:;
    *out_eax = 0u;
    t44 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf0u);
    return t44;
L_101d8bfd:;
    *out_eax = 0u;
    t43 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf4u);
    return t43;
L_101d8c0d:;
    *out_eax = 0u;
    t42 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf5u);
    return t42;
L_101d8c1d:;
    *out_eax = 0u;
    t41 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf3u);
    return t41;
L_101d8c2d:;
    *out_eax = 0u;
    t40 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xeeu);
    return t40;
L_101d8c3d:;
    *out_eax = 0u;
    t39 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf6u);
    return t39;
L_101d8c4d:;
    *out_eax = 0u;
    t38 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf7u);
    return t38;
L_101d8c5d:;
    *out_eax = 0u;
    t37 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xfau);
    return t37;
L_101d8c6d:;
    *out_eax = 0u;
    t36 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf9u);
    return t36;
L_101d8c7d:;
    *out_eax = 0u;
    t35 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xf8u);
    return t35;
L_101d8c8d:;
    *out_eax = 0u;
    t34 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xfdu);
    return t34;
L_101d8c9d:;
    *out_eax = 0u;
    t33 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xfeu);
    return t33;
L_101d8cad:;
    *out_eax = 0u;
    t32 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x10fu);
    return t32;
L_101d8cbd:;
    *out_eax = 0u;
    t31 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x112u);
    return t31;
L_101d8ccd:;
    *out_eax = 0u;
    t30 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x114u);
    return t30;
L_101d8cdd:;
    *out_eax = 0u;
    t29 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xffu);
    return t29;
L_101d8ced:;
    *out_eax = 0u;
    t28 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x100u);
    return t28;
L_101d8cfd:;
    *out_eax = 0u;
    t27 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x101u);
    return t27;
L_101d8d0d:;
    *out_eax = 0u;
    t26 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x102u);
    return t26;
L_101d8d1d:;
    *out_eax = 0u;
    t25 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x103u);
    return t25;
L_101d8d2d:;
    *out_eax = 0u;
    t24 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x104u);
    return t24;
L_101d8d3d:;
    *out_eax = 0u;
    t23 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x105u);
    return t23;
L_101d8d4d:;
    *out_eax = 0u;
    t22 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xfcu);
    return t22;
L_101d8d5d:;
    *out_eax = 0u;
    t21 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x110u);
    return t21;
L_101d8d6d:;
    *out_eax = 0u;
    t20 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x117u);
    return t20;
L_101d8d7d:;
    *out_eax = 0u;
    t19 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x118u);
    return t19;
L_101d8d8d:;
    *out_eax = 0u;
    t18 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x113u);
    return t18;
L_101d8d9d:;
    *out_eax = 0u;
    t17 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x111u);
    return t17;
L_101d8dad:;
    *out_eax = 0u;
    t16 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x10eu);
    return t16;
L_101d8dbd:;
    *out_eax = 0u;
    t15 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x106u);
    return t15;
L_101d8dcd:;
    *out_eax = 0u;
    t14 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x107u);
    return t14;
L_101d8ddd:;
    *out_eax = 0u;
    t13 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x108u);
    return t13;
L_101d8ded:;
    *out_eax = 0u;
    t12 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x109u);
    return t12;
L_101d8dfd:;
    *out_eax = 0u;
    t11 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x10au);
    return t11;
L_101d8e0d:;
    *out_eax = 0u;
    t10 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x10bu);
    return t10;
L_101d8e1d:;
    *out_eax = 0u;
    t9 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x10cu);
    return t9;
L_101d8e2d:;
    *out_eax = 0u;
    t8 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x10du);
    return t8;
L_101d8e3d:;
    *out_eax = 0u;
    t7 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0xfbu);
    return t7;
L_101d8e4d:;
    *out_eax = 0u;
    t6 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x115u);
    return t6;
L_101d8e5d:;
    *out_eax = 0u;
    t5 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x119u);
    return t5;
L_101d8e6d:;
    *out_eax = 0u;
    t4 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x11bu);
    return t4;
L_101d8e7d:;
    *out_eax = 0u;
    t3 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x11au);
    return t3;
L_101d8e8d:;
    *out_eax = 0u;
    t2 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x11cu);
    eax = t2;
L_101d8e9c:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_DrawColor_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndListItem_DrawColor_inner_step((a0), (uintptr_t *)(uintptr_t)(a2))))
