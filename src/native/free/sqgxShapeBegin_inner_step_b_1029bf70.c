/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029bf70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_inner_step_b_1029bf70.h"
#include "free_ftol_10311c6c_10311c6c.h"

void sqgxShapeBegin_inner_step_b(uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d12;
    double d18;
    double d2;
    double d23;
    double d26;
    double d29;
    double d3;
    double d33;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)) <= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796));
        loc_c = 0u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796));
        esi = (XI_GLOBAL(uint32_t, 0x1099d200u));
        if ((int32_t)edx <= 1)
        {
            loc_c = 0u;
        }
        else
        {
            ecx = 1u;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (2800));
            loc_c = 0u;
L_1029bf9e: ;
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0xaf0u))) + (28))) goto L_1029bfbd;
            eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + 0xaf0u));
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) != xi_ld32(XI_PTR(unsigned char *, eax) + (32))) goto L_1029bfbd;
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (36)) == xi_ld32(XI_PTR(unsigned char *, eax) + (36))) goto L_1029bfc7;
L_1029bfbd: ;
            ecx = edx;
            loc_c = 1u;
L_1029bfc7: ;
            if ((int32_t)(ecx + 1u) < (int32_t)edx)
            {
                ecx = ecx + 1u;
                goto L_1029bf9e;
            }
        }
    }
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        ebx = arg_0xc;
        edi = 0u;
        loc_4 = eax;
L_1029bfe6: ;
        t1 = arg_0x8;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        arg_0xc = (float)((float)d2);
        d3 = (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8));
        if ((xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = t1;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        }
        else
        {
            ecx = t1;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
        }
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(0u));
        if (loc_c != 0u)
        {
            ebp = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
        else
        {
            ebp = (XI_GLOBAL(uint32_t, 0x1099d200u));
            t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (2800))) + (28));
            t5 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2800));
            t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (2800))) + (32));
            arg_0x4 = (uint32_t)(t4);
            *out_ecx = ecx;
            *out_edx = edx;
            d7 = xi_fr(pnx_fcw, (double)(int32_t)t6 * (double)arg_0xc);
            xi_fpush(pnx_st, pnx_top, d7);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
            t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t9 = in_ecx;
            t10 = in_edx;
            *out_edx = t10;
            t11 = arg_0x4;
            d12 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * x0);
            xi_fpush(pnx_st, pnx_top, d12);
            t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t14 = in_edx;
            ecx = arg_0x8;
            edx = t14;
            edi = (t13 + t8 * t11) * xi_ld32(XI_PTR(unsigned char *, t5) + (36));
        }
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (2796)) > 0)
        {
            esi = 0xaf0u;
            loc_8 = 0u;
L_1029c099: ;
            if (loc_c != 0u)
            {
                t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + esi))) + (28));
                t16 = xi_ld32(XI_PTR(unsigned char *, ebp + esi));
                t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + esi))) + (32));
                arg_0x4 = (uint32_t)(t15);
                *out_ecx = t15;
                *out_edx = edx;
                d18 = xi_fr(pnx_fcw, (double)(int32_t)t17 * (double)arg_0xc);
                xi_fpush(pnx_st, pnx_top, d18);
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t19 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                t20 = in_ecx;
                t21 = in_edx;
                t22 = arg_0x4;
                d23 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * x0);
                xi_fpush(pnx_st, pnx_top, d23);
                t24 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                edi = (t24 + t19 * t22) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + esi))) + (36));
            }
            t25 = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + esi))) + (40))));
            arg_0x4 = (uint32_t)(t25);
            d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp + esi - 0xa4u))) * (double)(XI_GLOBAL(uint32_t, 0x10329e94u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)((float)d26));
            t27 = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099d200u))))) + (40)) + 1u));
            t28 = (XI_GLOBAL(uint32_t, 0x1099d200u));
            arg_0x4 = (uint32_t)(t27);
            d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, esi + t28 - 0xa4u))) * (double)(XI_GLOBAL(uint32_t, 0x10329e94u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)((float)d29));
            t30 = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099d200u))))) + (40)) + 2u));
            t31 = (XI_GLOBAL(uint32_t, 0x1099d200u));
            t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099d200u))))) + (40));
            arg_0x4 = (uint32_t)(t30);
            d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, esi + t31 - 0xa4u))) * (double)(XI_GLOBAL(uint32_t, 0x10329e94u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8)));
            xi_stf32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)((float)d33));
            if ((int32_t)(loc_8 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796)))
            {
                edx = t32;
                ebp = (XI_GLOBAL(uint32_t, 0x1099d200u));
                esi = esi + 4u;
                loc_8 = loc_8 + 1u;
                goto L_1029c099;
            }
            edx = t32;
            ecx = arg_0x8;
        }
        arg_0x8 = (uint32_t)(ecx + 0xcu);
        if (loc_4 != 1u)
        {
            eax = loc_4 - 1u;
            ebx = ebx + 0x10u;
            loc_4 = loc_4 - 1u;
            goto L_1029bfe4;
        }
    }
    return;
L_1029bfe4: ;
    goto L_1029bfe6;
}
