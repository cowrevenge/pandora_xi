/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a5a0_1000a5a0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void KO_MapLocation_fn_1000a5a0(struct KO_MapLocation *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d10;
    double d13;
    double d14;
    double d3;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg4 + 8u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg4 + 4u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-112), (float)((float)d3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg4 + 4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg4 + 8u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    d6 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3 + 4u)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-108), (float)((float)d6));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    d7 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3 + 8u)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-116), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3 + 8u)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-84), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3 + 4u)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)d10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4))));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg4 + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg4 + 0xcu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits(d7)));
    d13 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3 + 0xcu)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)d13));
    d14 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg3 + 0xcu)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d14));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t15));
    *out_edx = arg1;
    pnx_gcall_at((pnx_sp0_src - 0x7cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0xcu)))) + 0xf4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)))), 0u, 3u, t15, 0u, arg1);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x144u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t17));
    *out_eax = t17;
    t18 = pnx_gcall_at((pnx_sp0_src - 0x7cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t17)), 0u, 2u, t17, 0x144u);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(5u));
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (uint32_t)(uintptr_t)(self)), 0x1cu, 5u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x90u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    return;
}
