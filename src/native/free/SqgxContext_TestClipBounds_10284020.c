/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_TestClipBounds_10284020.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"

uint32_t SqgxContext_TestClipBounds(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 256;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    double loc_90_f;
    double loc_94_f;
    double loc_a4_f;
    double loc_a8_f;
    double loc_ac_f;
    double loc_b0_f;
    double loc_b4_f;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    double x0;
    double x1;
;
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x208u;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (-228), xi_ld32(pnx_sp0 + (-180)));
    (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), t2, t1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t3 = in_edx;
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-192)));
    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-200)));
    (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-160)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    d4 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-152));
    xi_stf32(pnx_sp0 + (-152), (float)((float)d4));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-212)));
    t5 = (SqMatrixConnect_TransformVec3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    d6 = (double)xi_ldf32(pnx_sp0 + (-180));
    if (!(d6 < (XI_GLOBAL(uint32_t, 0x1032a108u))))
    {
        eax = (t5 & 0xffff0000u) | (uint16_t)xi_fsw(d6, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        loc_b4_f = (double)xi_ldf32(pnx_sp0 + (-180));
    }
    else
    {
        eax = (t5 & 0xffff0000u) | (uint16_t)xi_fsw(d6, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        d7 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-180));
        xi_stf32(pnx_sp0 + (-180), (float)((float)d7));
        loc_b4_f = d7;
    }
    d8 = (double)xi_ldf32(pnx_sp0 + (-176));
    if (!(d8 < (XI_GLOBAL(uint32_t, 0x1032a108u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        loc_b0_f = (double)xi_ldf32(pnx_sp0 + (-176));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        d9 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-176));
        xi_stf32(pnx_sp0 + (-176), (float)((float)d9));
        loc_b0_f = d9;
    }
    d10 = (double)xi_ldf32(pnx_sp0 + (-172));
    if (!(d10 < (XI_GLOBAL(uint32_t, 0x1032a108u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        loc_ac_f = (double)xi_ldf32(pnx_sp0 + (-172));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        d11 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-172));
        xi_stf32(pnx_sp0 + (-172), (float)((float)d11));
        loc_ac_f = d11;
    }
    if ((xi_fsw(loc_b4_f, loc_b0_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_b4_f, loc_b0_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1028411c;
    }
    eax = xi_fsw(loc_b4_f, loc_b0_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
    if ((xi_fsw(loc_b4_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_b4_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10284133;
    }
    eax = xi_fsw(loc_b4_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
    x0 = loc_b4_f;
L_10284137: ;
    d12 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (708)));
    xi_stf32(pnx_sp0 + (-148), (float)((float)d12));
    d13 = (double)(float)xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (716)));
    xi_stf32(pnx_sp0 + (-164), (float)((float)d13));
    d14 = (double)xi_ldf32(pnx_sp0 + (-156));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (716))) + d12);
    if ((xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u) == 0u)
    {
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (716))) + d12);
        goto L_1028428d;
    }
    eax = xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u;
    ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    loc_94_f = d12;
    loc_a4_f = d13;
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (716))) + d12);
    d16 = (double)xi_ldf32(pnx_sp0 + (-156));
    if ((xi_fsw(-x1, d16, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u) goto L_1028428f;
    eax = xi_fsw(-x1, d16, (*pnx_top), 1u, in_fswx) & 0x4100u;
    d17 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (704)));
    xi_stf32(pnx_sp0 + (-144), (float)((float)d17));
    d18 = (double)(float)xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (712)));
    xi_stf32(pnx_sp0 + (-168), (float)((float)d18));
    d19 = (double)xi_ldf32(pnx_sp0 + (-160));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (712))) + d17);
    if ((xi_fsw(d19, d20, (*pnx_top), 2u, in_fswx) & 0x4100u) == 0u)
    {
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (712))) + d17);
        goto L_1028428d;
    }
    eax = xi_fsw(d19, d20, (*pnx_top), 2u, in_fswx) & 0x4100u;
    loc_90_f = d17;
    loc_a8_f = d18;
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (712))) + d17);
    d21 = (double)xi_ldf32(pnx_sp0 + (-160));
    if ((xi_fsw(-x1, d21, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u) goto L_1028428f;
    eax = xi_fsw(-x1, d21, (*pnx_top), 1u, in_fswx) & 0x4100u;
    d22 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (696)));
    d23 = (double)xi_ldf32(pnx_sp0 + (-152));
    if (d22 < d23) goto L_1028428f;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, d23, (*pnx_top), 1u, in_fswx);
    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (700)) - x0);
    d25 = (double)xi_ldf32(pnx_sp0 + (-152));
    if ((xi_fsw(d24, d25, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u) goto L_1028428f;
    eax = xi_fsw(d24, d25, (*pnx_top), 1u, in_fswx) & 0x4100u;
    d26 = (double)(float)xi_fr(pnx_fcw, loc_94_f - loc_a4_f);
    xi_stf32(pnx_sp0 + (-164), (float)((float)d26));
    d27 = (double)(float)xi_fr(pnx_fcw, loc_90_f - loc_a8_f);
    xi_stf32(pnx_sp0 + (-168), (float)((float)d27));
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (696)) - x0);
    d29 = (double)xi_ldf32(pnx_sp0 + (-152));
    if ((xi_fsw(d28, d29, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_1028427f;
    eax = xi_fsw(d28, d29, (*pnx_top), 1u, in_fswx) & 0x4100u;
    loc_a4_f = d26;
    loc_a8_f = d27;
    d30 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (700)));
    d31 = (double)xi_ldf32(pnx_sp0 + (-152));
    if (!(d30 < d31)) goto L_10284281;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, d31, (*pnx_top), 0u, in_fswx);
    d32 = (double)xi_ldf32(pnx_sp0 + (-156));
    if (!(d32 < loc_a4_f)) goto L_10284281;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, loc_a4_f, (*pnx_top), 0u, in_fswx);
    d33 = (double)xi_ldf32(pnx_sp0 + (-156));
    if (!(-loc_a4_f < d33)) goto L_10284281;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(-loc_a4_f, d33, (*pnx_top), 0u, in_fswx);
    d34 = (double)xi_ldf32(pnx_sp0 + (-160));
    if (!(d34 < loc_a8_f)) goto L_10284281;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, loc_a8_f, (*pnx_top), 0u, in_fswx);
    d35 = (double)xi_ldf32(pnx_sp0 + (-160));
    if (!(-loc_a8_f < d35)) goto L_10284281;
    return 1u;
L_1028411c: ;
    if ((xi_fsw(loc_b0_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_b0_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10284133;
    }
    eax = xi_fsw(loc_b0_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
    x0 = loc_b0_f;
    goto L_10284137;
L_10284133: ;
    x0 = loc_ac_f;
    goto L_10284137;
L_1028427f: ;
L_10284281: ;
    return 3u;
L_1028428d: ;
L_1028428f: ;
    return 2u;
    return eax;
}
