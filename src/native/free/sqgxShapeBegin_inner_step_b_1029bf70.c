/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029bf70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxShapeBegin_inner_step_b_1029bf70.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t sqgxShapeBegin_inner_step_b(uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    double d12;
    double d18;
    double d2;
    double d23;
    double d26;
    double d29;
    double d3;
    double d33;
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    struct o_1029bd70_v176 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t4;
    struct o_1029bf70_v2 *t5;
    uint32_t t6;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    if (((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_aec) <= 0)
    {
        edx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_aec;
        loc_c = 0u;
    }
    else
    {
        edx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_aec;
        esi = g_1099d200;
        if (((int32_t)edx) <= 1)
        {
            loc_c = 0u;
        }
        else
        {
            ecx = 1u;
            ebx = (uintptr_t)((struct o_1024d2e0_v104 *)esi)->f_af0;
            loc_c = 0u;
        L_1029bf9e:;
            if (((struct o_1029bf70_v2 *)ebx)->f_1c != (*(struct o_1029bf70_v2 **)((unsigned char *)esi + XI_BY(0xaf0, 0xd7c) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)))->f_1c)
            {
                goto L_1029bfbd;
            }
            eax = (uintptr_t)(*(struct o_1029bf70_v2 **)((unsigned char *)esi + XI_BY(0xaf0, 0xd7c) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)));
            if (((struct o_1029bf70_v2 *)ebx)->f_20 != ((struct o_1029bf70_v8 *)eax)->f_20)
            {
                goto L_1029bfbd;
            }
            if (((struct o_1029bf70_v2 *)ebx)->f_24 == ((struct o_1029bf70_v8 *)eax)->f_24)
            {
                goto L_1029bfc7;
            }
        L_1029bfbd:;
            ecx = edx;
            loc_c = 1u;
        L_1029bfc7:;
            if (((int32_t)(((uint32_t)ecx) + 1u)) < ((int32_t)edx))
            {
                ecx = ((uint32_t)ecx) + 1u;
                goto L_1029bf9e;
            }
        }
    }
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
        ebx = (uintptr_t)((struct o_10003710_v59 *)arg_0xc);
        edi = 0u;
        loc_4 = eax;
    L_1029bfe6:;
        t1 = ((struct o_1029bd70_v176 *)arg_0x8);
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)arg_0x8)->a_0_12[0].f_4_4) + ((double)g_1032961c)) * ((double)g_10329a08));
        arg_0xc = xi_as_u32((float)((float)d2));
        d3 = (double)t1->f_8_4;
        if ((xi_fsw(d3, g_1032a108, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = (uintptr_t)t1;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1029bd70_v176 *)ecx)->f_0_4) + ((double)g_1032961c)) * ((double)g_10329ce4)) + ((double)g_10329a08));
        }
        else
        {
            ecx = (uintptr_t)t1;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)((struct o_1029bd70_v176 *)ecx)->f_0_4)) * ((double)g_10329ce4));
        }
        *(uint32_t *)&((struct o_1029bf70_v27 *)ebx)->f_0 = 0u;
        *(uint32_t *)&((struct o_1029bf70_v27 *)ebx)->f_4 = 0u;
        *(uint32_t *)&((struct o_1029bf70_v27 *)ebx)->f_8 = 0u;
        if (loc_c != 0u)
        {
            ebp = g_1099d200;
        }
        else
        {
            ebp = g_1099d200;
            t4 = ((struct o_1024d2e0_v104 *)ebp)->f_af0->f_1c;
            t5 = ((struct o_1024d2e0_v104 *)ebp)->f_af0;
            t6 = ((struct o_1024d2e0_v104 *)ebp)->f_af0->f_20;
            arg_0x4 = t4;
            *out_ecx = ecx;
            *out_edx = edx;
            d7 = xi_fr(pnx_fcw, ((double)((int32_t)t6)) * ((double)xi_as_f32((uint32_t)arg_0xc)));
            xi_fpush(pnx_st, pnx_top, d7);
            t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t9 = (*out_ecx);
            t10 = (uint32_t)(*out_edx);
            *out_edx = t10;
            t11 = (uint32_t)arg_0x4;
            d12 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * x0);
            xi_fpush(pnx_st, pnx_top, d12);
            t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t14 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)((struct o_1029bd70_v176 *)arg_0x8);
            edx = t14;
            edi = (t13 + (t8 * t11)) * t5->f_24;
        }
        if (((int32_t)((struct o_1029bf70_v53 *)ebp)->a_a20[25].f_4_4) > 0)
        {
            esi = 0xaf0u;
            loc_8 = 0u;
        L_1029c099:;
            if (loc_c != 0u)
            {
                t15 = (*(struct o_10071f80_v7 **)(ebp + esi))->f_1c;
                t16 = *(uint32_t *)(ebp + esi);
                t17 = (*(struct o_10057fb0_v31065 **)(ebp + esi))->f_20;
                arg_0x4 = t15;
                *out_ecx = t15;
                *out_edx = edx;
                d18 = xi_fr(pnx_fcw, ((double)((int32_t)t17)) * ((double)xi_as_f32((uint32_t)arg_0xc)));
                xi_fpush(pnx_st, pnx_top, d18);
                t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t20 = (*out_ecx);
                t21 = (uint32_t)(*out_edx);
                t22 = (uint32_t)arg_0x4;
                d23 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * x0);
                xi_fpush(pnx_st, pnx_top, d23);
                t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                edi = (t24 + (t19 * t22)) * (*(struct o_10047ce0_v394 **)(ebp + esi))->f_24;
            }
            t25 = *(uint8_t *)(edi + (*(struct o_10071270_v495 **)(ebp + esi))->f_28);
            arg_0x4 = t25;
            d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)(*(float *)(ebp + esi - 164)))) * ((double)g_10329e94)) + ((double)((struct o_1029bf70_v27 *)ebx)->f_0));
            ((struct o_1029bf70_v27 *)ebx)->f_0 = (float)((float)d26);
            t27 = *(uint8_t *)(edi + (intptr_t)(int32_t)(*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) + 40)) + 1);
            t28 = g_1099d200;
            arg_0x4 = t27;
            d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)(*(float *)&(*(uint8_t *)((unsigned char *)t28 - 164 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))))) * ((double)g_10329e94)) + ((double)((struct o_1029bf70_v27 *)ebx)->f_4));
            ((struct o_1029bf70_v27 *)ebx)->f_4 = (float)((float)d29);
            t30 = *(uint8_t *)(edi + (intptr_t)(int32_t)(*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) + 40)) + 2);
            t31 = g_1099d200;
            t32 = *(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) + 40);
            arg_0x4 = t30;
            d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)(*(float *)&(*(uint8_t *)((unsigned char *)t31 - 164 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))))) * ((double)g_10329e94)) + ((double)((struct o_1029bf70_v27 *)ebx)->f_8));
            ((struct o_1029bf70_v27 *)ebx)->f_8 = (float)((float)d33);
            if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_aec))
            {
                edx = t32;
                ebp = g_1099d200;
                esi = (uint32_t)esi + 4u;
                loc_8 = loc_8 + 1u;
                goto L_1029c099;
            }
            edx = t32;
            ecx = (uintptr_t)((struct o_1029bd70_v176 *)arg_0x8);
        }
        arg_0x8 = (uint32_t)ecx + 0xcu;
        if (loc_4 != 1u)
        {
            eax = (uint32_t)loc_4 - 1u;
            ebx = (uintptr_t)((((struct o_1029bf70_v27 *)ebx) + (1)));
            loc_4 = (uint32_t)loc_4 - 1u;
            goto L_1029bfe4;
        }
    }
    return reg_eax;
L_1029bfe4:;
    goto L_1029bfe6;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) sqgxShapeBegin_inner_step_b((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
