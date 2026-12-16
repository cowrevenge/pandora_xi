/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cffd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_tonal_search_102cffd0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void atrac3_enc_tonal_search(uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    double loc_8_f;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    double x2;
    d1 = (double)(float)(double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (14812)) - 1u) >= 18)
    {
        esi = arg_0x4;
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        goto L_102d0037;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (14812)) - 1u;
    esi = arg_0x4;
    loc_8_f = d1;
    x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    if ((int32_t)eax < 0) goto L_102d005c;
    edi = eax;
L_102cfffb: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10344dccu + edi * 4u));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + edi * 4u));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t3 >= (int32_t)t2)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = ecx * 4u + esi + 0xc80u;
        t4 = eax;
        eax = t4 - ecx;
        ecx = t4 - ecx;
L_102d0020: ;
        d5 = (double)xi_as_f32(arg_0x4);
        if (!(d5 < fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))), (*pnx_top), 3u, in_fswx);
            x2 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))), (*pnx_top), 3u, in_fswx);
            x2 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
            arg_0x4 = xi_as_u32((float)((float)x2));
        }
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edx = edx + 4u;
            goto L_102d0020;
        }
    }
    if ((int32_t)(edi - 1u) >= 0)
    {
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344ac0u + edi * 4u)) * (double)xi_as_f32(arg_0x4)));
        edi = edi - 1u;
        goto L_102cfffb;
    }
    x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344ac0u + edi * 4u)) * (double)xi_as_f32(arg_0x4)));
    loc_8_f = (double)(float)x1;
L_102d005e: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (26444)) <= 0) goto L_102d00c1;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (26444));
    edi = 0u;
L_102d006b: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10344dccu + edi * 4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + edi * 4u));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t7 >= (int32_t)t6)
    {
        eax = t6;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = ecx * 4u + esi + 0x39f0u;
        t8 = eax;
        eax = t8 - ecx;
        ecx = t8 - ecx;
L_102d0090: ;
        d9 = (double)xi_as_f32(arg_0x4);
        if (!(d9 < fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))), (*pnx_top), 2u, in_fswx);
            x1 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))), (*pnx_top), 2u, in_fswx);
            x1 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)));
            arg_0x4 = xi_as_u32((float)((float)x1));
        }
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edx = edx + 4u;
            goto L_102d0090;
        }
    }
    if ((int32_t)(edi + 1u) < (int32_t)ebx)
    {
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344ac0u + edi * 4u)) * (double)xi_as_f32(arg_0x4)));
        edi = edi + 1u;
        goto L_102d006b;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344ac0u + edi * 4u)) * (double)xi_as_f32(arg_0x4)));
L_102d00c1: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (2912));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (2920));
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (26452));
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
        d13 = (double)xi_as_f32(arg_0x4);
        arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d13 + d13)));
    }
    d14 = (double)xi_as_f32(arg_0x4);
    if (d14 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) goto L_102d0238;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    if (edx == 3u) goto L_102d011e;
    d15 = (double)xi_as_f32(arg_0x4);
    if (d15 < (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u))) goto L_102d0238;
L_102d011e: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (25824)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (25824));
        goto L_102d01f1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (25824));
    d16 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x10329d38u)));
    if (!(d16 < loc_8_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, loc_8_f, (*pnx_top), 0u, in_fswx);
        goto L_102d0146;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, loc_8_f, (*pnx_top), 0u, in_fswx);
    if (edx == 3u) goto L_102d015f;
L_102d0146: ;
    d17 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x1032a3e8u)));
    if (!(d17 < loc_8_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, loc_8_f, (*pnx_top), 0u, in_fswx);
        goto L_102d01f1;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, loc_8_f, (*pnx_top), 0u, in_fswx);
L_102d015f: ;
    d18 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x1033a058u)));
    if ((xi_fsw(d18, loc_8_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = ecx - edi;
    }
    else
    {
        eax = xi_fsw(d18, loc_8_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_4 = ecx - edi;
        ecx = ecx - edi;
        d19 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x10329cecu)));
        if (!(d19 < loc_8_f))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, loc_8_f, (*pnx_top), 0u, in_fswx);
            goto L_102d019d;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, loc_8_f, (*pnx_top), 0u, in_fswx);
        x0 = xi_fr(pnx_fcw, (double)(int32_t)loc_4 * (double)(XI_GLOBAL(uint32_t, 0x1032a3acu)));
L_102d01bc: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t21 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t22 = in_ecx;
        t23 = in_edx;
        eax = t21;
        ecx = t22;
        edx = t23;
        loc_4 = t21;
L_102d01c5: ;
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - (double)xi_as_f32(arg_0x4)) / xi_fr(pnx_fcw, loc_8_f + loc_8_f)) * (double)(int32_t)loc_4);
        xi_fpush(pnx_st, pnx_top, d24);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t25 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        ecx = t25;
    }
    edi = edi + (ecx & 0xfffffff8u);
L_102d01e5: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (14816), (uint32_t)(edi));
    return;
L_102d0037: ;
    edi = 0x12u;
    goto L_102cfffb;
L_102d005c: ;
    goto L_102d005e;
L_102d019d: ;
    d20 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x1032cfdcu)));
    if (!(d20 < loc_8_f))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, loc_8_f, (*pnx_top), 0u, in_fswx);
        goto L_102d01c5;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, loc_8_f, (*pnx_top), 0u, in_fswx);
    x0 = xi_fr(pnx_fcw, (double)(int32_t)loc_4 * (double)(XI_GLOBAL(uint32_t, 0x1033138cu)));
    goto L_102d01bc;
L_102d01f1: ;
    d26 = (double)xi_as_f32(arg_0x4);
    if (!(d26 < loc_8_f)) goto L_102d01e5;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d26, loc_8_f, (*pnx_top), 0u, in_fswx);
    if (edx != 3u) goto L_102d01e5;
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - (double)xi_as_f32(arg_0x4)) / xi_fr(pnx_fcw, loc_8_f * (double)(XI_GLOBAL(uint32_t, 0x10329cecu))));
    arg_0x4 = (uint32_t)(ecx - edi);
    d28 = xi_fr(pnx_fcw, d27 * (double)(int32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d28);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t29 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t30 = edi + ((t29 & 0xffffff00u) | (t29 & 0xf8u));
    xi_st32(XI_PTR(unsigned char *, esi) + (14816), (uint32_t)(t30));
    return;
L_102d0238: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (14816), (uint32_t)(ecx));
    return;
}
