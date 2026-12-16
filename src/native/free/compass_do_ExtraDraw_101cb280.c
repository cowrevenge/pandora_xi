/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "compass_do_ExtraDraw_101cb280.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void compass_do_ExtraDraw(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t arg_0x1c, float arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
double d10;
    double d12;
    double d15;
    double d19;
    double d2;
    double d3;
    double d4;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t loc_4;
    double loc_8_f;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t20;
    uint32_t t21;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    t1 = arg_0x1c;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)xi_as_f32(arg_0x1c));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    d3 = (double)xi_as_f32(arg_0x1c);
    if (d3 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_8_f = d2;
        goto L_101cb2bd;
    }
    eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    loc_4 = t1;
    loc_8_f = d2;
    d4 = (double)xi_as_f32(arg_0x1c);
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101cb2c5;
    }
    eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_101cb2bd: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    loc_4 = 0u;
L_101cb2c5: ;
    if (loc_8_f < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_101cb2e9;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101cb2f1;
    }
    eax = xi_fsw(loc_8_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_101cb2e9: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
L_101cb2f1: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3c8u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d5);
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-24)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3c8u)));
    arg_0x1c = (uint32_t)(t6);
    d10 = xi_fr(pnx_fcw, d9 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if (t11 == 0u)
    {
        edi = (in_edi & 0xffff0000u) | arg_0x8;
    }
    else
    {
        edi = (in_edi & 0xffff0000u) | arg_0x8;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg9));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg5));
        d12 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)arg_0x20);
        xi_stf32(pnx_sp0 + (-48), (float)((float)d12));
        t13 = (uint32_t)(int16_t)edi + 1u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
        t14 = (uint32_t)(int16_t)arg1 + 4u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg3), t14, t13, cow_f2bits(d12), arg9, arg5, 0u, 8u, 0u, in_ebp, in_ebx, arg3, edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_edx, in_esi, cow_f2bits(d12), arg9, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    if (arg_0x1c != 0u)
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg9));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg6));
        d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)arg_0x20);
        xi_stf32(pnx_sp0 + (-48), (float)((float)d15));
        t16 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (32));
        t17 = xi_ld16(XI_PTR(unsigned char *, arg3) + (32));
        arg_0x8 = (uint32_t)(t16);
        t18 = (uint32_t)(int16_t)edi + 1u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-4))) * (double)arg_0x20);
        xi_fpush(pnx_st, pnx_top, d19);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-52)));
        t20 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t21 = t20 + (uint32_t)(int16_t)arg1 + 4u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-24)));
        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg3), t21, xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), arg9, arg6, 0u, 8u, 0u, in_ebp, in_ebx, arg3, edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_edx, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), arg9, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    if (arg4 != 0u)
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg11));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg10));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)arg1));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, arg4), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)edi, arg10, arg11, 0x80808080u, 0u, 0u, 0u, in_ebp, in_ebx, arg4, edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_edx, in_esi, arg10, arg11, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
}
