/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ad790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_ComputeTangents_102ad790.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_Sub_102749e0.h"
#include "sq_debug_printf_102858b0.h"

void SqshCurves_ComputeTangents(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d19;
    double d25;
    double d33;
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
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
        ecx = arg_0x4;
        edx = in_edx;
        goto L_102ad937;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
    ecx = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        goto L_102ad937;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x54u)) != 0u)
    {
        ebx = t1;
        loc_8 = t1;
        goto L_102ad7e7;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bef68u)); t2 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    arg_0x4 = 0x103bf050u;
    *out_edx = t4;
    { *out_ecx = t3; *out_edx = t4; *out_eax = sq_debug_printf(arg_0x4, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102ad7e7: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x64u)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, eax + 0x64u));
        goto L_102ad819;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bef68u)); t5 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    arg_0x4 = 0x103bf118u;
    *out_edx = t7;
    { *out_ecx = t6; *out_edx = t7; *out_eax = sq_debug_printf(arg_0x4, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102ad819: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + 0x44u)) <= 0) goto L_102ad95d;
    esi = 0u;
    edi = 0u;
    loc_4 = 0u;
L_102ad832: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, ecx + 0x48u))));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, ecx + 0x48u)))) >= 2)
    {
        loc_c = t8;
        t13 = ebx + esi * 0xcu;
        t14 = ebx + esi * 0xcu + 0xcu;
        t15 = ebp + esi * 0xcu;
        *out_eax = t14;
        *out_ecx = ecx;
        *out_edx = esi * 3u + 3u;
        t16 = SqVec_Sub(XI_CAST(uint32_t *, t15), XI_CAST(uint32_t *, t14), XI_CAST(uint32_t *, t13));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        SqVec_Normalize(t15, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        d19 = xi_fpop(pnx_st, pnx_top);
        if ((int32_t)(loc_c - 2u) <= 0)
        {
            esi = esi + 1u;
        }
        else
        {
            eax = loc_c - 2u;
            esi = esi + 1u;
            ecx = esi * 3u + 3u;
            edx = loc_8;
            ebx = ebp + esi * 0xcu;
            edi = esi * 0xcu + loc_8 + 0xcu;
            esi = eax + esi;
            loc_c = eax;
L_102ad8cb: ;
            *out_eax = edi - 0x18u;
            *out_ecx = ecx;
            *out_edx = edx;
            t20 = SqVec_Sub(XI_CAST(uint32_t *, ebx), XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, edi - 0x18u));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            *out_ecx = t21;
            *out_edx = t22;
            SqVec_Normalize(ebx, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            d25 = xi_fpop(pnx_st, pnx_top);
            if (loc_c != 1u)
            {
                ecx = t23;
                edx = t24;
                ebx = ebx + 0xcu;
                edi = edi + 0xcu;
                loc_c = loc_c - 1u;
                goto L_102ad8cb;
            }
            ebx = loc_8;
        }
        t26 = ebx + esi * 0xcu - 0xcu;
        t27 = ebx + esi * 0xcu;
        t28 = ebp + esi * 0xcu;
        *out_eax = esi * 0xcu;
        *out_ecx = t27;
        *out_edx = t26;
        t29 = SqVec_Sub(XI_CAST(uint32_t *, t28), XI_CAST(uint32_t *, t27), XI_CAST(uint32_t *, t26));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        *out_edx = t31;
        SqVec_Normalize(t28, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t32 = (*out_edx);
        d33 = xi_fpop(pnx_st, pnx_top);
        edx = t32;
        esi = esi + 1u;
        edi = loc_4;
    }
    else
    {
        eax = t8;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bef68u)); t9 = sq_debug_printf(0x103b27fcu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b27fcu)); sq_debug_printf(0x103bf0f4u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
        t12 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebp + esi * 0xcu), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebp + esi * 0xcu + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebp + esi * 0xcu + 8u), (uint32_t)(0x3f800000u));
        edx = t12;
    }
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x44u)))
    {
        loc_4 = edi + 1u;
        edi = edi + 1u;
        goto L_102ad82e;
    }
    return;
L_102ad82e: ;
    ecx = arg_0x4;
    goto L_102ad832;
L_102ad937: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bef68u)); t34 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bf0dcu)); sq_debug_printf(0x103beaa4u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
L_102ad95d: ;
    return;
}
