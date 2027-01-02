/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193270 */
#define XI_TYPED
#include "FsCSKTools_OnDrawPrimitive_10193270.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsCSKTools__drawButton_10193780.h"

uintptr_t FsCSKTools_OnDrawPrimitive(struct o_10193270_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100669d0_v1636 l_c;
    struct o_101359c0_v40 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_30;
    struct o_10193270_v4 *t1;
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
    uint32_t t2;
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
    struct o_10193270_t3 *t3;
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
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    t1 = self->f_18;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    l_18.f_0 = in_edi;
    if (t1->f_8 == 0)
    {
        eax = (uintptr_t)t1;
        self->f_8->f_62 = (uint8_t)1u;
    }
    else
    {
        eax = (uintptr_t)t1;
        self->f_8->f_62 = (uint8_t)0u;
    }
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&l_8);
    t2 = self->f_8->f_4c;
    t3 = self->f_8;
    l_c.f_0_1 = (uint8_t)((uint8_t)t2);
    *out_ebx = 0u;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t3, 1u, (uintptr_t)(&l_8), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t4 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t4;
    t5 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t5;
    t6 = l_8.f_0_4;
    l_24.f_0 = t6;
    t7 = l_c.f_0_4;
    l_28.f_0 = t7;
    l_2c.f_0 = 1u;
    t8 = (*self->f_14)->f_2c;
    l_30.f_0 = t8;
    *out_ebx = 0u;
    *out_edx = (uintptr_t)(*self->f_14);
    t9 = (uintptr_t)(*self->f_14);
    t10 = (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t6, t5, t4, t8, 1u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, t8));
    t11 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 2u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 2u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t12 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t12;
    t13 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t13;
    t14 = l_8.f_0_4;
    l_24.f_0 = t14;
    l_28.f_0 = t7;
    l_2c.f_0 = 2u;
    t15 = (*self->f_14)->f_0;
    l_30.f_0 = t15;
    *out_ebx = 0u;
    *out_edx = t15;
    (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t14, t13, t12, t15, 2u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, (uintptr_t)self->f_14));
    t16 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 3u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 3u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t17 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t17;
    t18 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t18;
    t19 = l_8.f_0_4;
    l_24.f_0 = t19;
    l_28.f_0 = t7;
    l_2c.f_0 = 3u;
    t20 = (*self->f_14)->f_34;
    l_30.f_0 = t20;
    *out_ebx = 0u;
    t21 = (uintptr_t)(*self->f_14);
    t22 = (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t19, t18, t17, t20, 3u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, t21));
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 4u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 4u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t23 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t23;
    t24 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t24;
    t25 = l_8.f_0_4;
    l_24.f_0 = t25;
    l_28.f_0 = t7;
    l_2c.f_0 = 4u;
    t26 = (*self->f_14)->f_28;
    l_30.f_0 = t26;
    *out_ebx = 0u;
    *out_edx = (uintptr_t)(*self->f_14);
    t27 = (uintptr_t)(*self->f_14);
    t28 = (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t25, t24, t23, t26, 4u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, t26));
    t29 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 5u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 5u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t30 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t30;
    t31 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t31;
    t32 = l_8.f_0_4;
    l_24.f_0 = t32;
    l_28.f_0 = t7;
    l_2c.f_0 = 5u;
    t33 = (*self->f_14)->f_4;
    l_30.f_0 = t33;
    *out_ebx = 0u;
    *out_edx = t33;
    (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t32, t31, t30, t33, 5u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, (uintptr_t)self->f_14));
    t34 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 6u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 6u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t35 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t35;
    t36 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t36;
    t37 = l_8.f_0_4;
    l_24.f_0 = t37;
    l_28.f_0 = t7;
    l_2c.f_0 = 6u;
    t38 = (*self->f_14)->f_30;
    l_30.f_0 = t38;
    *out_ebx = 0u;
    t39 = (uintptr_t)(*self->f_14);
    t40 = (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t37, t36, t35, t38, 6u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, t39));
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 7u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 7u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t41 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t41;
    t42 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t42;
    t43 = l_8.f_0_4;
    l_24.f_0 = t43;
    l_28.f_0 = t7;
    l_2c.f_0 = 7u;
    t44 = (*self->f_14)->f_24;
    l_30.f_0 = t44;
    *out_ebx = 0u;
    *out_edx = (uintptr_t)(*self->f_14);
    t45 = (uintptr_t)(*self->f_14);
    t46 = (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t43, t42, t41, t44, 7u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, t44));
    t47 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 8u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 8u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t48 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t48;
    t49 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t49;
    t50 = l_8.f_0_4;
    l_24.f_0 = t50;
    l_28.f_0 = t7;
    l_2c.f_0 = 8u;
    t51 = (*self->f_14)->f_8;
    l_30.f_0 = t51;
    *out_ebx = 0u;
    *out_edx = t51;
    (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t50, t49, t48, t51, 8u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, (uintptr_t)self->f_14));
    t52 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 9u;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 9u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t53 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t53;
    t54 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t54;
    t55 = l_8.f_0_4;
    l_24.f_0 = t55;
    l_28.f_0 = t7;
    l_2c.f_0 = 9u;
    t56 = (*self->f_14)->f_20;
    l_30.f_0 = t56;
    *out_ebx = 0u;
    t57 = (uintptr_t)(*self->f_14);
    t58 = (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t55, t54, t53, t56, 9u, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, t57));
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 0xau;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = t7;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 0xau, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t59 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t59;
    t60 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t60;
    t61 = l_8.f_0_4;
    l_24.f_0 = t61;
    l_28.f_0 = t7;
    l_2c.f_0 = 0xau;
    t62 = (*self->f_14)->f_1c;
    l_30.f_0 = t62;
    *out_ebx = 0u;
    *out_edx = (uintptr_t)(*self->f_14);
    t63 = (uintptr_t)(*self->f_14);
    (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t61, t60, t59, t62, 0xau, t7, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, t62));
    t64 = (*out_edx);
    if (((uint32_t)self->f_18->f_4 - 0xeu) > 0x14u)
    {
        eax = (uintptr_t)self->f_18;
        edx = t64;
        edi = t7;
        goto L_10193605;
    }
    eax = (uintptr_t)self->f_18;
    ecx = (uint32_t)self->f_18->f_4 - 0xeu;
    edi = t7;
    switch ((uint32_t)ecx)
    {
        case 0:
            edx = 0u;
            goto L_10193500;
        case 1:
            ;
        case 2:
            edx = 1u;
            goto L_10193566;
        case 18:
            ;
        case 19:
            ;
        case 20:
            goto L_101935cd;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            edx = 3u;
            goto L_10193605;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10193500:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 0xbu;
    if (((struct o_10193270_v4 *)eax)->f_c != 0u)
    {
        ecx = (uintptr_t)self->f_8;
        goto L_1019353d;
    }
    ecx = (uintptr_t)self->f_8;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = edi;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ecx, 1u, (uintptr_t)(&l_8), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t77 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t77;
    t78 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t78;
    t79 = l_8.f_0_4;
    l_24.f_0 = t79;
    l_28.f_0 = edi;
    l_2c.f_0 = 0xbu;
    t80 = (*self->f_14)->f_c;
    l_30.f_0 = t80;
    eax = (uintptr_t)(*self->f_14);
    edx = (uintptr_t)self->f_14;
    loc_28 = edi;
    loc_1c = t77;
    loc_20 = t78;
    loc_24 = t79;
    loc_30 = t80;
L_101935fe:;
    *out_ebx = 0u;
    *out_edx = edx;
    t84 = (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, loc_24, loc_20, loc_1c, loc_30, 0xbu, loc_28, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, eax));
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
L_10193605:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 0xcu;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = edi;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 0xcu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t86 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t86;
    t87 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t87;
    t88 = l_8.f_0_4;
    l_24.f_0 = t88;
    l_28.f_0 = edi;
    l_2c.f_0 = 0xcu;
    t89 = (*self->f_14)->f_38;
    l_30.f_0 = t89;
    *out_ebx = 0u;
    *out_edx = t89;
    t90 = (uintptr_t)self->f_14;
    t91 = (XI_AT(-52) FsCSKTools__drawButton(0u, (struct o_1000f790_v123 *)self, t88, t87, t86, t89, 0xcu, edi, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_fswx, (*out_ebx), &pnx_callee_ebx, out_edx, t90));
    t92 = (*out_edx);
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = t92;
    return t91;
L_1019353d:;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = edi;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ecx, 1u, (uintptr_t)(&l_8), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t81 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t81;
    t82 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t82;
    t83 = l_8.f_0_4;
    l_24.f_0 = t83;
    eax = (*self->f_14)->f_10;
    edx = (uintptr_t)(*self->f_14);
    loc_1c = t81;
    loc_20 = t82;
    loc_24 = t83;
L_101935fa:;
    l_28.f_0 = edi;
    l_2c.f_0 = 0xbu;
    l_30.f_0 = eax;
    loc_28 = edi;
    loc_30 = eax;
    goto L_101935fe;
L_10193566:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 0xbu;
    if (((struct o_10193270_v4 *)eax)->f_c != 0u)
    {
        l_28.f_0 = (uintptr_t)(&l_8);
        *out_ebx = 0u;
        *out_edi = edi;
        (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        t73 = (uint32_t)((int16_t)self->f_8->f_5e);
        l_1c.f_0 = t73;
        t74 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
        l_20.f_0 = t74;
        t75 = l_8.f_0_4;
        l_24.f_0 = t75;
        l_28.f_0 = edi;
        l_2c.f_0 = 0xbu;
        t76 = (*self->f_14)->f_18;
        l_30.f_0 = t76;
        eax = (uintptr_t)(*self->f_14);
        edx = (uintptr_t)self->f_14;
        loc_28 = edi;
        loc_1c = t73;
        loc_20 = t74;
        loc_24 = t75;
        loc_30 = t76;
    }
    else
    {
        l_28.f_0 = (uintptr_t)(&l_8);
        *out_ebx = 0u;
        *out_edi = edi;
        (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        t69 = (uint32_t)((int16_t)self->f_8->f_5e);
        l_1c.f_0 = t69;
        t70 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
        l_20.f_0 = t70;
        t71 = l_8.f_0_4;
        l_24.f_0 = t71;
        l_28.f_0 = edi;
        l_2c.f_0 = 0xbu;
        t72 = (*self->f_14)->f_14;
        l_30.f_0 = t72;
        eax = (uintptr_t)self->f_14;
        edx = t72;
        loc_28 = edi;
        loc_1c = t69;
        loc_20 = t70;
        loc_24 = t71;
        loc_30 = t72;
    }
    goto L_101935fe;
L_101935cd:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 0xbu;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = edi;
    (XI_AT(-44) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t66 = (uint32_t)((int16_t)self->f_8->f_5e);
    l_1c.f_0 = t66;
    t67 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_20.f_0 = t67;
    t68 = l_8.f_0_4;
    l_24.f_0 = t68;
    eax = (*self->f_14)->f_54;
    edx = (uintptr_t)(*self->f_14);
    loc_1c = t66;
    loc_20 = t67;
    loc_24 = t68;
    goto L_101935fa;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKTools_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FsCSKTools_OnDrawPrimitive((struct o_10193270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
