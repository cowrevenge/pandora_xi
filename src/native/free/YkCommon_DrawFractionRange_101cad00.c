/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cad00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawFractionRange_101cad00.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkCommon_DrawFractionRange(uint32_t arg4, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t arg_0x14, uint32_t arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d1;
    double d11;
    double d12;
    double d16;
    double d19;
    double d25;
    double d27;
    double d31;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    double loc_30_f;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t8;
    uint32_t t9;
;
    d1 = (double)xi_as_f32(arg_0x14);
    t2 = arg_0x14;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    t3 = arg_0x18;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    if (d1 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t3;
        loc_4 = t3;
        goto L_101cad37;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = t3;
    loc_8 = t2;
    loc_4 = t3;
    d4 = (double)xi_as_f32(arg_0x14);
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101cad3f;
    }
    eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_101cad37: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    loc_8 = 0u;
L_101cad3f: ;
    d5 = (double)xi_as_f32(arg_0x18);
    if (d5 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_101cad63;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d6 = (double)xi_as_f32(arg_0x18);
    if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101cad6b;
    }
    eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_101cad63: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    loc_4 = 0u;
L_101cad6b: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_ecx = ecx;
    *out_edx = in_edx;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_8) * (double)(XI_GLOBAL(uint32_t, 0x1032a3c8u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d7);
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-24)));
    t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3c8u)));
    arg_0x14 = (uint32_t)(t8);
    *out_ecx = t9;
    d12 = xi_fr(pnx_fcw, d11 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t14 = in_ecx;
    t15 = arg_0x8;
    arg_0x18 = (uint32_t)(t13);
    if ((int32_t)t8 < 100)
    {
        ecx = t14;
        esi = (t8 & 0xffff0000u) | t15;
        goto L_101cade0;
    }
    ecx = t14;
    esi = (t8 & 0xffff0000u) | t15;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
    d16 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)arg_0x1c);
    xi_stf32(pnx_sp0 + (-48), (float)((float)d16));
    t17 = (uint32_t)(int16_t)esi + 1u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
    t18 = (uint32_t)(int16_t)arg1 + 4u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
    eax = t18;
    edx = t17;
    loc_30_f = d16;
    loc_34 = t17;
    loc_38 = t18;
L_101cae0c: ;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg3), loc_38, loc_34, cow_f2bits(loc_30_f), arg8, 0x80808080u, 0u, 8u, 0u, in_ebp, in_ebx, arg3, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, cow_f2bits(loc_30_f), arg8, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t22 = in_ecx;
    ecx = t22;
L_101cae13: ;
    if (arg_0x18 == 0u)
    {
        eax = arg_0x18;
    }
    else
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x30808080u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
        t23 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (32));
        t24 = xi_ld16(XI_PTR(unsigned char *, arg3) + (32));
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - (double)xi_ldf32(pnx_sp0 + (-8))) * (double)arg_0x1c);
        arg_0x8 = (uint32_t)(t23);
        xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d25));
        t26 = (uint32_t)(int16_t)esi + 1u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
        d27 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-8)));
        xi_fpush(pnx_st, pnx_top, d27);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-52)));
        t28 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t29 = t28 + (uint32_t)(int16_t)arg1 + 4u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-24)));
        t30 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg3), t29, xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), arg8, 0x30808080u, 0u, 0u, 0u, in_ebp, in_ebx, arg3, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), arg8, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        eax = t30;
    }
    if (arg4 != 0u)
    {
        d31 = (double)xi_ldf32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        if (d31 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
            loc_28 = 0x80808080u;
        }
        else
        {
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x30505050u));
            loc_28 = 0x30505050u;
        }
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg10));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg9));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)esi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)arg1));
        *out_eax = (uint32_t)(int16_t)esi;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t32 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg4), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)esi, arg9, arg10, loc_28, 0u, 0u, 0u, in_ebp, in_ebx, arg4, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, arg9, arg10, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        eax = t32;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_101cade0: ;
    if (arg_0x14 == 0u) goto L_101cae13;
    eax = arg_0x14;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
    d19 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)arg_0x1c);
    xi_stf32(pnx_sp0 + (-48), (float)((float)d19));
    t20 = (uint32_t)(int16_t)esi + 1u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t20));
    t21 = (uint32_t)(int16_t)arg1 + 4u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t21));
    edx = t21;
    loc_30_f = d19;
    loc_34 = t20;
    loc_38 = t21;
    goto L_101cae0c;
}
