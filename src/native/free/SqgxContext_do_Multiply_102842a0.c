/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102842a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_do_Multiply_102842a0.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"

uint32_t SqgxContext_do_Multiply(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[240];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 200;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_84_f;
    double loc_88_f;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
;
    if ((XI_GLOBAL(uint32_t, 0x109a2730u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2730u));
        edx = in_edx;
    }
    else
    {
        t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x208u;
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t1));
        t2 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (-172), xi_ld32(pnx_sp0 + (-136)));
        (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), t2, t1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t3 = machine_edx;
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-148)));
        (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))), 0u);
        t4 = in_ecx;
        xi_st32(pnx_sp0 + (-160), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x109a2724u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-156)));
        t5 = (M4fTransform(0x109a2724u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t6 = machine_edx;
        d7 = (double)(XI_GLOBAL(uint32_t, 0x109a272cu));
        XI_GLOBAL(uint32_t, 0x109a272cu) = (float)-d7;
;
        eax = t5;
        edx = t6;
    }
    d8 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x109a272cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (704)));
    xi_stf32(pnx_sp0 + (-132), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (712)));
    xi_stf32(pnx_sp0 + (-136), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (712))) + d8);
    if ((xi_fsw((double)(XI_GLOBAL(uint32_t, 0x109a2724u)), d10, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (712))) + d8);
        goto L_10284413;
    }
    eax = xi_fsw((double)(XI_GLOBAL(uint32_t, 0x109a2724u)), d10, (*pnx_top), 1u, in_fswx) & 0x4100u;
    ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    loc_84_f = d8;
    loc_88_f = d9;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (712))) + d8);
    if ((xi_fsw(-x0, (double)(XI_GLOBAL(uint32_t, 0x109a2724u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_10284415;
    eax = xi_fsw(-x0, (double)(XI_GLOBAL(uint32_t, 0x109a2724u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d11 = xi_fr(pnx_fcw, (double)arg_0x8 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (696)));
    if (d11 < (double)(XI_GLOBAL(uint32_t, 0x109a272cu))) goto L_10284415;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x109a272cu)), (*pnx_top), 0u, in_fswx);
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (700)) - (double)arg_0x8);
    if ((xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x109a272cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_10284415;
    eax = xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x109a272cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d13 = (double)(float)xi_fr(pnx_fcw, loc_84_f - loc_88_f);
    xi_stf32(pnx_sp0 + (-136), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (696)) - (double)arg_0x8);
    if ((xi_fsw(d14, (double)(XI_GLOBAL(uint32_t, 0x109a272cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_10284407;
    eax = xi_fsw(d14, (double)(XI_GLOBAL(uint32_t, 0x109a272cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_88_f = d13;
    d15 = xi_fr(pnx_fcw, (double)arg_0x8 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (700)));
    if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x109a272cu)))) goto L_10284407;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x109a272cu)), (*pnx_top), 0u, in_fswx);
    if (!((double)(XI_GLOBAL(uint32_t, 0x109a2724u)) < loc_88_f)) goto L_10284407;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x109a2724u)), loc_88_f, (*pnx_top), 0u, in_fswx);
    if (!(-loc_88_f < (double)(XI_GLOBAL(uint32_t, 0x109a2724u)))) goto L_10284407;
    *out_edx = edx;
    return 1u;
L_10284407: ;
    *out_edx = edx;
    return 3u;
L_10284413: ;
L_10284415: ;
    *out_edx = edx;
    return 2u;
    return eax;
}
