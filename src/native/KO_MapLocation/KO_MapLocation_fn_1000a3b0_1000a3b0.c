/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a3b0_1000a3b0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void KO_MapLocation_fn_1000a3b0(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double d7;
    double d8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = (CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, t1 + 8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    *out_eax = t4;
    t5 = (CAcc_fn_10009e00(t2, &pnx_callee_eax), pnx_callee_eax);
    t6 = xi_ld32(XI_PTR(unsigned char *, t5 + 0xcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
    d7 = (double)(float)(double)(int32_t)xi_ld32(pnx_sp0 + (-24));
    xi_stf32(pnx_sp0 + (-116), (float)((float)d7));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x80808080u));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)(double)(int32_t)t6));
    d8 = (double)(float)(double)(int32_t)xi_ld32(pnx_sp0 + (-24));
    xi_stf32(pnx_sp0 + (-60), (float)((float)d8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)(double)(int32_t)t6));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t9));
    pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0xcu)))) + 0xf4u)), 0x12u, 0u, arg1, 0u, 3u, t9, 0u, arg1);
    t10 = (*out_ecx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x144u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t11));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, t11));
    pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x130u)), 0x12u, 0u, t10, 0u, 2u, t11, 0x144u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (uint32_t)(uintptr_t)(self)), 0x1cu, 5u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-144)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xa8u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    return;
}
