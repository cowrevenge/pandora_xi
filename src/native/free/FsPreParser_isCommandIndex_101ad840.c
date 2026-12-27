/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad840 */
#define XI_TYPED
#include "FsPreParser_isCommandIndex_101ad840.h"

/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t FsPreParser_isCommandIndex(struct o_101ad840_0 *self, struct x_menu_conf1 *arg1, uintptr_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (~ecx) - 1u;
    if (((int32_t)t1) < ((int32_t)((((uint32_t)eax) & 0xffffff00u) | self->f_110)))
    {
        ecx = t1;
        edx = in_edx;
        edi = t1;
        goto L_101ad87f;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_110;
    ecx = t1;
    edi = t1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t2 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad24), eax, in_df));
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_101ad87f;
    }
    return 2u;
L_101ad87f:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_111))
    {
        goto L_101ad8a9;
    }
    eax = self->f_111;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037adb0), eax, in_df));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_101ad8a9;
    }
    return 2u;
L_101ad8a9:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_114))
    {
        goto L_101ad8d3;
    }
    eax = self->f_114;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad2c), eax, in_df));
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    if (t8 != 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_101ad8d3;
    }
    return 4u;
L_101ad8d3:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_115))
    {
        goto L_101ad8fd;
    }
    eax = self->f_115;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037adac), eax, in_df));
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_101ad8fd;
    }
    return 4u;
L_101ad8fd:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_116))
    {
        goto L_101ad927;
    }
    eax = self->f_116;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ada4), eax, in_df));
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (t14 != 0u)
    {
        ecx = t15;
        edx = t16;
        goto L_101ad927;
    }
    return 5u;
L_101ad927:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_117))
    {
        goto L_101ad951;
    }
    eax = self->f_117;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ada0), eax, in_df));
    t18 = (uint32_t)(*out_ecx);
    t19 = (uint32_t)(*out_edx);
    if (t17 != 0u)
    {
        ecx = t18;
        edx = t19;
        goto L_101ad951;
    }
    return 5u;
L_101ad951:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_112))
    {
        goto L_101ad97b;
    }
    eax = self->f_112;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad98), eax, in_df));
    t21 = (uint32_t)(*out_ecx);
    t22 = (uint32_t)(*out_edx);
    if (t20 != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_101ad97b;
    }
    return 3u;
L_101ad97b:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_113))
    {
        goto L_101ad9a5;
    }
    eax = self->f_113;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad90), eax, in_df));
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    if (t23 != 0u)
    {
        ecx = t24;
        edx = t25;
        goto L_101ad9a5;
    }
    return 3u;
L_101ad9a5:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_118))
    {
        goto L_101ad9cf;
    }
    eax = self->f_118;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad84), eax, in_df));
    t27 = (uint32_t)(*out_ecx);
    t28 = (uint32_t)(*out_edx);
    if (t26 != 0u)
    {
        ecx = t27;
        edx = t28;
        goto L_101ad9cf;
    }
    return 6u;
L_101ad9cf:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_119))
    {
        goto L_101ad9f9;
    }
    eax = self->f_119;
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad80), eax, in_df));
    t30 = (uint32_t)(*out_ecx);
    t31 = (uint32_t)(*out_edx);
    if (t29 != 0u)
    {
        ecx = t30;
        edx = t31;
        goto L_101ad9f9;
    }
    return 6u;
L_101ad9f9:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_11a))
    {
        goto L_101ada23;
    }
    eax = self->f_11a;
    *out_ecx = ecx;
    *out_edx = edx;
    t32 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad70), eax, in_df));
    t33 = (uint32_t)(*out_ecx);
    t34 = (uint32_t)(*out_edx);
    if (t32 != 0u)
    {
        ecx = t33;
        edx = t34;
        goto L_101ada23;
    }
    return 0xcu;
L_101ada23:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_11b))
    {
        goto L_101ada4d;
    }
    eax = self->f_11b;
    *out_ecx = ecx;
    *out_edx = edx;
    t35 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad68), eax, in_df));
    t36 = (uint32_t)(*out_ecx);
    t37 = (uint32_t)(*out_edx);
    if (t35 != 0u)
    {
        ecx = t36;
        edx = t37;
        goto L_101ada4d;
    }
    return 0xcu;
L_101ada4d:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_11c))
    {
        goto L_101ada77;
    }
    eax = self->f_11c;
    *out_ecx = ecx;
    *out_edx = edx;
    t38 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad60), eax, in_df));
    t39 = (uint32_t)(*out_ecx);
    t40 = (uint32_t)(*out_edx);
    if (t38 != 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_101ada77;
    }
    return 0xbu;
L_101ada77:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_11d))
    {
        goto L_101adaa1;
    }
    eax = self->f_11d;
    *out_ecx = ecx;
    *out_edx = edx;
    t41 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad5c), eax, in_df));
    t42 = (uint32_t)(*out_ecx);
    t43 = (uint32_t)(*out_edx);
    if (t41 != 0u)
    {
        ecx = t42;
        edx = t43;
        goto L_101adaa1;
    }
    return 0xbu;
L_101adaa1:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_11e))
    {
        goto L_101adacb;
    }
    eax = self->f_11e;
    *out_ecx = ecx;
    *out_edx = edx;
    t44 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad50), eax, in_df));
    t45 = (uint32_t)(*out_ecx);
    t46 = (uint32_t)(*out_edx);
    if (t44 != 0u)
    {
        ecx = t45;
        edx = t46;
        goto L_101adacb;
    }
    return 0xeu;
L_101adacb:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_11f))
    {
        goto L_101adaf5;
    }
    eax = self->f_11f;
    *out_ecx = ecx;
    *out_edx = edx;
    t47 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad48), eax, in_df));
    t48 = (uint32_t)(*out_ecx);
    t49 = (uint32_t)(*out_edx);
    if (t47 != 0u)
    {
        ecx = t48;
        edx = t49;
        goto L_101adaf5;
    }
    return 0xeu;
L_101adaf5:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_120))
    {
        goto L_101adb1f;
    }
    eax = self->f_120;
    *out_ecx = ecx;
    *out_edx = edx;
    t50 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad3c), eax, in_df));
    t51 = (uint32_t)(*out_ecx);
    t52 = (uint32_t)(*out_edx);
    if (t50 != 0u)
    {
        ecx = t51;
        edx = t52;
        goto L_101adb1f;
    }
    return 0xfu;
L_101adb1f:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_121))
    {
        goto L_101adb49;
    }
    eax = self->f_121;
    *out_ecx = ecx;
    *out_edx = edx;
    t53 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1037ad34), eax, in_df));
    t54 = (uint32_t)(*out_ecx);
    t55 = (uint32_t)(*out_edx);
    if (t53 != 0u)
    {
        ecx = t54;
        edx = t55;
        goto L_101adb49;
    }
    return 0xfu;
L_101adb49:;
    if (((int32_t)((uint32_t)edi)) < ((int32_t)self->f_122))
    {
        goto L_101adb73;
    }
    eax = self->f_122;
    t56 = ((uint32_t)fn_10312980((uintptr_t)arg1, (uintptr_t)(&g_1034ffb8), eax, in_df));
    if (t56 != 0u)
    {
        goto L_101adb73;
    }
    return 1u;
L_101adb73:;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser_isCommandIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8) FsPreParser_isCommandIndex((struct o_101ad840_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
