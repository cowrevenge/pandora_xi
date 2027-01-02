/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087f00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_LookAtIdle_10087f00.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void XiAtelBuff_LookAtIdle(uint32_t pnx_entry, struct o_10087f00_1 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_10087f00_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(float *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(float *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(float *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(float *)(uintptr_t)(xi_my + (-104)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(float *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-80)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_88;
    float l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    float l_70;
    float l_6c;
    float l_68;
    uintptr_t l_60;
    float l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10003890_v392 l_50;
    struct o_100013c0_t3 l_44;
    struct o_1016fb80_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d27;
    double d31;
    double d47;
    double d51;
    double d52;
    double d53;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    double loc_5c_f;
    uintptr_t loc_68;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    double loc_74_f;
    double loc_78_f;
    uintptr_t loc_7c;
    uintptr_t loc_80;
    uintptr_t t1;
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
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10087f00_v172 *t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10020ba0_v589 *t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t54;
    struct o_10087f00_v172 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_80.f_0;
            in_esi = l_7c.f_0;
            *out_edi = l_80.f_0;
            *out_esi = l_7c.f_0;
            goto E_10087f16;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10087f2e;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10087f41;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10087f44;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10087f52;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10087f6b;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_10087fa7;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_10087fb0;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_1008801c;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_70 = *(uint32_t *)&l_70;
            loc_6c = *(uint32_t *)&l_6c;
            loc_68 = *(uint32_t *)&l_68;
            goto E_1008804d;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10088109;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008811d;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008812b;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10088135;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10088145;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10088163;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1008817e;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100881ae;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_5c_f = l_5c;
            goto E_100881bc;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100881d3;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100881db;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100881e5;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_5c_f = l_5c;
            goto E_100881f3;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_5c_f = l_5c;
            goto E_10088235;
        default:
            break;
    }
    l_7c.f_0 = in_esi;
    l_80.f_0 = in_edi;
    if ((((uint32_t)self->f_120_4 >> 8u) & 2u) == 0u)
    {
        loc_7c = in_esi;
        loc_80 = in_edi;
        goto L_10088235;
    }
    eax = self->f_120_4;
E_10087f16:;
    *(uint32_t *)&l_84 = (uint32_t)(uintptr_t)(&g_10330ebc);
    *out_eax = eax;
    t1 = CYyObject_IsKindOf((uintptr_t *)self->f_a0, (uintptr_t)(&g_10330ebc), in_edx, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        loc_7c = in_esi;
        loc_80 = in_edi;
        goto L_10088235;
    }
    edx = t2;
E_10087f2e:;
    if ((((uint32_t)self->f_12c >> 8u) & 3u) == 1u)
    {
        goto L_10088109;
    }
    eax = (((uint32_t)self->f_12c >> 8u) & 3u) - 1u;
E_10087f41:;
    if (eax == 1u)
    {
        goto L_10087f6b;
    }
E_10087f44:;
    if (self->f_148_2 != 0xffffu)
    {
        loc_7c = l_7c.f_0;
        loc_80 = l_80.f_0;
        goto L_10088235;
    }
E_10087f52:;
    t3 = ((uint32_t)(*(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074))) & 0xffffff00u) | ((uint32_t)(*(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074))) & 0xfeu);
    *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074)) = t3;
L_10088145:;
E_10088145:;
    t59 = self->f_12c;
    self->f_148_2 = (uint16_t)0u;
    t60 = ((uint32_t)t59 & 0xffff00ffu) | ((((uint32_t)t59 >> 8u) & 0xfcu) << 8u);
    t61 = l_80.f_0;
    self->f_12c = t60;
    *out_esi = l_7c.f_0;
    *out_edi = t61;
    *out_ebp = in_ebp;
    return;
L_10087f6b:;
E_10087f6b:;
    t4 = (uint32_t)((int16_t)self->f_14c_2);
    *(uint32_t *)&l_78.f_0 = t4;
    t5 = (uint32_t)((int16_t)self->f_14a_2);
    *(uint32_t *)&l_78.f_0 = t5;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)t4)) * ((double)g_1032d694));
    l_74.f_0 = (float)((float)((double)((float)d6)));
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)t5)) * ((double)g_1032d690));
    l_78.f_0 = (float)((float)((double)((float)d7)));
    if (((int8_t)self->f_120_1) >= 0)
    {
        loc_78_f = (double)((float)d7);
        loc_74_f = (double)((float)d6);
        goto L_1008801c;
    }
    eax = (t4 & 0xffffff00u) | self->f_120_1;
    loc_78_f = (double)((float)d7);
    loc_74_f = (double)((float)d6);
E_10087fa7:;
    if (g_104807f5 == 0u)
    {
        goto L_1008801c;
    }
E_10087fb0:;
    t8 = ((struct o_n23085 *)self->f_d4->f_260)->f_140;
    l_60 = t8;
    t9 = *(uint32_t *)&((struct o_n23085 *)self->f_d4->f_260)->f_144;
    *(uint32_t *)&l_5c = (uint32_t)t9;
    t10 = ((struct o_n23085 *)self->f_d4->f_260)->f_148;
    l_58.f_0 = t10;
    t11 = ((struct o_n23085 *)self->f_d4->f_260)->f_14c;
    l_54.f_0 = t11;
    t12 = *(uint32_t *)&((struct o_n23085 *)self->f_d4->f_260)->f_150;
    *(uint32_t *)&l_70 = (uint32_t)t12;
    t13 = *(uint32_t *)&((struct o_n23085 *)self->f_d4->f_260)->f_154;
    *(uint32_t *)&l_6c = (uint32_t)t13;
    t14 = *(uint32_t *)&((struct o_n23085 *)self->f_d4->f_260)->f_158;
    *(uint32_t *)&l_68 = (uint32_t)t14;
    eax = self->f_d4->f_260;
    edx = t14;
    loc_70 = t12;
    loc_6c = t13;
    loc_68 = t14;
L_1008804d:;
E_1008804d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fr(pnx_fcw, ((double)l_68) + ((double)l_78.f_0));
    *(uint32_t *)&l_84 = (uint32_t)t25;
    l_84 = (float)((float)((double)((float)d27)));
    *out_edx = t26;
    t28 = (XI_AT(-136) matrix44_rotate_z((void *)(&l_40), xi_as_f32(cow_f2bits((double)((float)d27))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t29 = (*out_ecx);
    t30 = (uint32_t)(*out_edx);
    d31 = xi_fr(pnx_fcw, ((double)l_6c) + ((double)l_74.f_0));
    *(uint32_t *)&l_84 = (uint32_t)t29;
    l_84 = (float)((float)((double)((float)d31)));
    *out_edx = t30;
    t32 = (XI_AT(-136) matrix44_rotate_y((void *)(&l_40), xi_as_f32(cow_f2bits((double)((float)d31))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t33 = (uint32_t)(*out_edx);
    t34 = *(uint32_t *)&l_70;
    *(uint32_t *)&l_84 = (uint32_t)t34;
    t35 = (XI_AT(-136) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)t34), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    *(uint32_t *)&l_84 = (uint32_t)(uintptr_t)(&l_60);
    *out_edx = (uintptr_t)(&l_60);
    KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)(&l_60));
    t36 = (*out_edx);
    *(uint32_t *)&l_84 = (uint32_t)(uintptr_t)(&g_1035b54c);
    l_88.f_0 = (uintptr_t)(&l_50);
    KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_50, (struct o_10003890_v392 *)(&g_1035b54c), pnx_st, pnx_top, pnx_fcw, out_edx);
    t37 = *(uint32_t *)&l_50.f_0;
    t38 = self->f_a0;
    *(uintptr_t *)((unsigned char *)t38 + XI_BY(0x848, 0x1084)) = t37;
    t39 = ((struct o_100013c0_t3 *)&l_50.f_4)->f_0;
    *(uintptr_t *)((unsigned char *)t38 + XI_BY(0x84c, 0x108c)) = t39;
    t40 = ((struct o_100013c0_t3 *)&l_50.f_8)->f_0;
    *(uintptr_t *)((unsigned char *)t38 + XI_BY(0x850, 0x1094)) = t40;
    t41 = l_44.f_0;
    *(uintptr_t *)((unsigned char *)t38 + XI_BY(0x854, 0x109c)) = t41;
    t42 = ((uint32_t)(*(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074))) & 0xffffff00u) | ((uint8_t)((uint32_t)(*(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074))) | 1u));
    *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074)) = t42;
    MathVector_Nop();
    *out_esi = l_7c.f_0;
    *out_edi = l_80.f_0;
    *out_ebp = in_ebp;
    return;
L_1008801c:;
E_1008801c:;
    t15 = self->a_0_120[0].f_4_4;
    l_60 = t15;
    t16 = *(uint32_t *)&self->f_8_4;
    *(uint32_t *)&l_5c = (uint32_t)t16;
    t17 = self->a_0_120[0].f_c_4;
    l_58.f_0 = t17;
    t18 = self->a_0_120[0].f_10_4;
    l_54.f_0 = t18;
    t19 = *(uint32_t *)&self->f_14_4;
    *(uint32_t *)&l_70 = (uint32_t)t19;
    t20 = *(uint32_t *)&self->f_18_4;
    *(uint32_t *)&l_6c = (uint32_t)t20;
    t21 = *(uint32_t *)&self->f_1c_4;
    *(uint32_t *)&l_68 = (uint32_t)t21;
    eax = t21;
    edx = t20;
    loc_70 = t19;
    loc_6c = t20;
    loc_68 = t21;
    goto L_1008804d;
L_10088109:;
E_10088109:;
    if (g_10480af0.a_0[self->f_146_2] == 0)
    {
        goto L_10088145;
    }
    eax = g_10480af0.a_0[self->f_146_2];
E_1008811d:;
    if (!((((struct o_10084a80_v2 *)eax)->f_120 >> 9u) & 1u))
    {
        goto L_10088145;
    }
E_1008812b:;
    if (((struct o_1004e8d0_v14810 *)eax)->f_a0 == 0u)
    {
        goto L_10088145;
    }
    edi = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
E_10088135:;
    *(uint32_t *)&l_84 = (uint32_t)(uintptr_t)(&g_10330ebc);
    *out_eax = eax;
    t43 = CYyObject_IsKindOf((uintptr_t *)edi, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
    if (((uint8_t)t43) != 0u)
    {
        goto L_10088163;
    }
    goto L_10088145;
L_10088163:;
E_10088163:;
    *(uint32_t *)&l_84 = (uint32_t)(uintptr_t)(&l_60);
    t44 = (uint32_t)((int16_t)self->f_148_2);
    l_88.f_0 = t44;
    *out_eax = (uintptr_t)(&l_60);
    t45 = XI_CALL_AT(-128, (uintptr_t)(*((struct o_100c63d0_v4843 **)edi))->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c63d0_v4843 **)edi), (uintptr_t)0u, 2u, (uintptr_t)t44, (uintptr_t)(&l_60));
    if (((uint8_t)t45) != 0u)
    {
        loc_5c_f = (double)l_5c;
    }
    else
    {
    E_1008817e:;
        *(uint32_t *)&l_84 = (uint32_t)in_ebp;
        t46 = ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_146_2])->f_120_4;
        if (!(((((uint32_t)t46 >> 0xfu) | ((uint32_t)t46 >> 0xeu)) | ((uint32_t)t46 >> 0x11u)) & 1u))
        {
            eax = (uint32_t)t46 >> 0x11u;
            loc_5c_f = (double)l_5c;
        }
        else
        {
            eax = (uint32_t)t46 >> 0x11u;
        E_100881ae:;
            d47 = xi_fr(pnx_fcw, ((double)l_5c) - ((double)g_1032a404));
            l_5c = (float)((float)((double)((float)d47)));
            loc_5c_f = (double)((float)d47);
        }
    E_100881bc:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_10020ba0_v589 **)edi));
        t48 = *((struct o_10020ba0_v589 **)edi);
        t49 = XI_CALL_AT(-128, (uintptr_t)t48->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10020ba0_v589 **)edi), (uintptr_t)0u, 0u);
        t50 = (*out_edx);
        d51 = xi_fpop(pnx_st, pnx_top);
        if (!(d51 < ((double)g_103295d8)))
        {
            edx = t50;
        E_100881db:;
            XI_CALL_AT(-128, (uintptr_t)(*((struct o_10020ba0_v589 **)edi))->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10020ba0_v589 **)edi), (uintptr_t)0u, 0u);
            d52 = xi_fpop(pnx_st, pnx_top);
            x0 = d52;
        }
        else
        {
        E_100881d3:;
            x0 = (double)((struct o_10020ba0_v605 *)edi)->f_754;
        }
    E_100881e5:;
        d53 = xi_fr(pnx_fcw, ((double)l_5c) - xi_fr(pnx_fcw, x0 * ((double)g_1032a404)));
        l_5c = (float)((float)((double)((float)d53)));
        loc_5c_f = (double)((float)d53);
    }
E_100881f3:;
    t54 = l_60;
    t55 = self->f_a0;
    *(uintptr_t *)((unsigned char *)t55 + XI_BY(0x848, 0x1084)) = t54;
    *(uintptr_t *)((unsigned char *)t55 + XI_BY(0x84c, 0x108c)) = (uint32_t)cow_f2bits(loc_5c_f);
    t56 = l_58.f_0;
    *(uintptr_t *)((unsigned char *)t55 + XI_BY(0x850, 0x1094)) = t56;
    t57 = l_54.f_0;
    *(uintptr_t *)((unsigned char *)t55 + XI_BY(0x854, 0x109c)) = t57;
    t58 = ((uint32_t)(*(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074))) & 0xffffff00u) | ((uint8_t)((uint32_t)(*(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074))) | 1u));
    *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x840, 0x1074)) = t58;
    loc_7c = l_7c.f_0;
    loc_80 = l_80.f_0;
L_10088235:;
E_10088235:;
    *out_esi = loc_7c;
    *out_edi = loc_80;
    *out_ebp = in_ebp;
    return;
}

#undef l_40
#undef l_44
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_LookAtIdle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) XiAtelBuff_LookAtIdle(((a0) == 0x10087f16u ? 1u : (a0) == 0x10087f2eu ? 2u : (a0) == 0x10087f41u ? 3u : (a0) == 0x10087f44u ? 4u : (a0) == 0x10087f52u ? 5u : (a0) == 0x10087f6bu ? 6u : (a0) == 0x10087fa7u ? 7u : (a0) == 0x10087fb0u ? 8u : (a0) == 0x1008801cu ? 9u : (a0) == 0x1008804du ? 10u : (a0) == 0x10088109u ? 11u : (a0) == 0x1008811du ? 12u : (a0) == 0x1008812bu ? 13u : (a0) == 0x10088135u ? 14u : (a0) == 0x10088145u ? 15u : (a0) == 0x10088163u ? 16u : (a0) == 0x1008817eu ? 17u : (a0) == 0x100881aeu ? 18u : (a0) == 0x100881bcu ? 19u : (a0) == 0x100881d3u ? 20u : (a0) == 0x100881dbu ? 21u : (a0) == 0x100881e5u ? 22u : (a0) == 0x100881f3u ? 23u : (a0) == 0x10088235u ? 24u : 0u), (struct o_10087f00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10087f00_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
