/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cffd0 */
#define XI_TYPED
#include "atrac3_enc_tonal_search_102cffd0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void atrac3_enc_tonal_search(uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d24;
    double d26;
    double d27;
    double d28;
    double d5;
    double d9;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    double loc_8_f;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t4;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    double x0;
    double x1;
    double x2;
    d1 = (double)((float)((double)g_103295d8));
    if (((int32_t)(((struct o_102cffd0_2 *)arg_0x4)->f_39dc - 1u)) >= 18)
    {
        esi = (uintptr_t)((struct o_102cffd0_2 *)arg_0x4);
        x1 = (double)g_103295d8;
        x0 = (double)g_103295d8;
        goto L_102d0037;
    }
    eax = ((struct o_102cffd0_2 *)arg_0x4)->f_39dc - 1u;
    esi = (uintptr_t)((struct o_102cffd0_2 *)arg_0x4);
    loc_8_f = d1;
    x1 = (double)g_103295d8;
    x0 = (double)g_103295d8;
    if (((int32_t)eax) < 0)
    {
        goto L_102d005c;
    }
    edi = eax;
L_102cfffb:;
    t2 = g_10344dcc[(int32_t)((uint32_t)edi)];
    t3 = *(uint32_t *)(r_10344dc8 + ((int32_t)((uint32_t)edi)) * 4);
    arg_0x4 = 0u;
    if (((int32_t)t3) >= ((int32_t)t2))
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = (uintptr_t)(&((struct o_102cffd0_v12 *)esi)->a_c80[(int32_t)ecx]);
        t4 = eax;
        eax = (uint32_t)t4 - ecx;
        ecx = (uint32_t)t4 - ecx;
    L_102d0020:;
        d5 = (double)xi_as_f32((uint32_t)arg_0x4);
        if (!(d5 < fabs((double)(*((float *)edx)))))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, fabs((double)(*((float *)edx))), (*pnx_top), 3u, in_fswx));
            x2 = fabs((double)(*((float *)edx)));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, fabs((double)(*((float *)edx))), (*pnx_top), 3u, in_fswx));
            x2 = fabs((double)(*((float *)edx)));
            arg_0x4 = xi_as_u32((float)((float)x2));
        }
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edx = (uintptr_t)(((float *)edx) + (1));
            goto L_102d0020;
        }
    }
    if (((int32_t)((uint32_t)edi - 1u)) >= 0)
    {
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, ((double)((int32_t)g_10344ac0[(int32_t)((uint32_t)edi)])) * ((double)xi_as_f32((uint32_t)arg_0x4))));
        edi = (uint32_t)edi - 1u;
        goto L_102cfffb;
    }
    x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, ((double)((int32_t)g_10344ac0[(int32_t)((uint32_t)edi)])) * ((double)xi_as_f32((uint32_t)arg_0x4))));
    loc_8_f = (double)((float)x1);
L_102d005e:;
    if (((int32_t)((struct o_102cffd0_v12 *)esi)->f_674c) <= 0)
    {
        goto L_102d00c1;
    }
    ebx = ((struct o_102cffd0_v12 *)esi)->f_674c;
    edi = 0u;
L_102d006b:;
    t6 = g_10344dcc[(int32_t)((uint32_t)edi)];
    t7 = *(uint32_t *)(r_10344dc8 + ((int32_t)((uint32_t)edi)) * 4);
    arg_0x4 = 0u;
    if (((int32_t)t7) >= ((int32_t)t6))
    {
        eax = t6;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = (uintptr_t)(&((struct o_102cffd0_v12 *)esi)->a_39f0[(int32_t)ecx]);
        t8 = eax;
        eax = (uint32_t)t8 - ecx;
        ecx = (uint32_t)t8 - ecx;
    L_102d0090:;
        d9 = (double)xi_as_f32((uint32_t)arg_0x4);
        if (!(d9 < fabs((double)(*((float *)edx)))))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, fabs((double)(*((float *)edx))), (*pnx_top), 2u, in_fswx));
            x1 = fabs((double)(*((float *)edx)));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, fabs((double)(*((float *)edx))), (*pnx_top), 2u, in_fswx));
            x1 = fabs((double)(*((float *)edx)));
            arg_0x4 = xi_as_u32((float)((float)x1));
        }
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edx = (uintptr_t)(((float *)edx) + (1));
            goto L_102d0090;
        }
    }
    if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)ebx))
    {
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((int32_t)g_10344ac0[(int32_t)((uint32_t)edi)])) * ((double)xi_as_f32((uint32_t)arg_0x4))));
        edi = ((uint32_t)edi) + 1u;
        goto L_102d006b;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((int32_t)g_10344ac0[(int32_t)((uint32_t)edi)])) * ((double)xi_as_f32((uint32_t)arg_0x4))));
L_102d00c1:;
    t10 = ((struct o_102cffd0_v12 *)esi)->f_b60;
    t11 = ((struct o_102cffd0_v12 *)esi)->f_b68;
    t12 = ((struct o_102cffd0_v12 *)esi)->f_6754;
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, x0 + x0)));
    if (t11 == 3u)
    {
        ecx = (t10 << 4u) - 0x3bu;
        edx = t11;
        edi = t12;
    }
    else
    {
        ecx = (t10 << 4u) - 0x3bu;
        edx = t11;
        edi = t12;
        d13 = (double)xi_as_f32((uint32_t)arg_0x4);
        arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d13 + d13)));
    }
    d14 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (d14 < ((double)g_1032961c))
    {
        goto L_102d0238;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    if (((uint32_t)edx) == 3u)
    {
        goto L_102d011e;
    }
    d15 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (d15 < ((double)g_1032a3a0))
    {
        goto L_102d0238;
    }
L_102d011e:;
    if (((struct o_102cffd0_v12 *)esi)->f_64e0 != 0u)
    {
        eax = ((struct o_102cffd0_v12 *)esi)->f_64e0;
        goto L_102d01f1;
    }
    eax = ((struct o_102cffd0_v12 *)esi)->f_64e0;
    d16 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_10329d38));
    if (!(d16 < loc_8_f))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d16, loc_8_f, (*pnx_top), 0u, in_fswx));
        goto L_102d0146;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d16, loc_8_f, (*pnx_top), 0u, in_fswx));
    if (((uint32_t)edx) == 3u)
    {
        goto L_102d015f;
    }
L_102d0146:;
    d17 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1032a3e8));
    if (!(d17 < loc_8_f))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d17, loc_8_f, (*pnx_top), 0u, in_fswx));
        goto L_102d01f1;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d17, loc_8_f, (*pnx_top), 0u, in_fswx));
L_102d015f:;
    d18 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1033a058));
    if ((xi_fsw(d18, loc_8_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = ecx - ((uint32_t)edi);
    }
    else
    {
        eax = xi_fsw(d18, loc_8_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_4 = ecx - ((uint32_t)edi);
        ecx = ecx - ((uint32_t)edi);
        d19 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_10329cec));
        if (!(d19 < loc_8_f))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d19, loc_8_f, (*pnx_top), 0u, in_fswx));
            goto L_102d019d;
        }
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d19, loc_8_f, (*pnx_top), 0u, in_fswx));
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)loc_4)) * ((double)g_1032a3ac));
    L_102d01bc:;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t21 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t22 = (uint32_t)(*out_ecx);
        t23 = (uint32_t)(*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
        loc_4 = t21;
    L_102d01c5:;
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - ((double)xi_as_f32((uint32_t)arg_0x4))) / xi_fr(pnx_fcw, loc_8_f + loc_8_f)) * ((double)((int32_t)loc_4)));
        xi_fpush(pnx_st, pnx_top, d24);
        t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        ecx = t25;
    }
    edi = ((uint32_t)edi) + (ecx & 0xfffffff8u);
L_102d01e5:;
    ((struct o_102cffd0_v12 *)esi)->f_39e0 = (uint32_t)edi;
    return;
L_102d0037:;
    edi = 0x12u;
    goto L_102cfffb;
L_102d005c:;
    goto L_102d005e;
L_102d019d:;
    d20 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1032cfdc));
    if (!(d20 < loc_8_f))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d20, loc_8_f, (*pnx_top), 0u, in_fswx));
        goto L_102d01c5;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d20, loc_8_f, (*pnx_top), 0u, in_fswx));
    x0 = xi_fr(pnx_fcw, ((double)((int32_t)loc_4)) * ((double)g_1033138c));
    goto L_102d01bc;
L_102d01f1:;
    d26 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (!(d26 < loc_8_f))
    {
        goto L_102d01e5;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d26, loc_8_f, (*pnx_top), 0u, in_fswx));
    if (((uint32_t)edx) != 3u)
    {
        goto L_102d01e5;
    }
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - ((double)xi_as_f32((uint32_t)arg_0x4))) / xi_fr(pnx_fcw, loc_8_f * ((double)g_10329cec)));
    arg_0x4 = ecx - ((uint32_t)edi);
    d28 = xi_fr(pnx_fcw, d27 * ((double)((int32_t)((uint32_t)arg_0x4))));
    xi_fpush(pnx_st, pnx_top, d28);
    t29 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t30 = ((uint32_t)edi) + ((t29 & 0xffffff00u) | (t29 & 0xf8u));
    ((struct o_102cffd0_v12 *)esi)->f_39e0 = t30;
    return;
L_102d0238:;
    ((struct o_102cffd0_v12 *)esi)->f_39e0 = ecx;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_tonal_search(a0, a1, a2, a3, a4, a5, a6, a7) atrac3_enc_tonal_search((a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
