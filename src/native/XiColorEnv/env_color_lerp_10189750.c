/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "env_color_lerp_10189750.h"
#include "free_ftol_10311c6c_10311c6c.h"

void env_color_lerp(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d16;
    double d22;
    double d4;
    double d9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) - (uint8_t)t1;
    t3 = arg_0xc;
    arg_0xc = (uint32_t)(t2);
    *out_ecx = (uint8_t)t1;
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)((uint8_t)t1 + (uint8_t)t5)));
    t7 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) - xi_ld8(XI_PTR(unsigned char *, t3) + (1));
    t8 = xi_ld8(XI_PTR(unsigned char *, t3) + (1));
    arg_0xc = (uint32_t)(t7);
    *out_ecx = t6;
    *out_edx = t7;
    d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = in_edx;
    t13 = xi_ld8(XI_PTR(unsigned char *, t3) + (1));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)((uint8_t)t10 + t13)));
    t14 = xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) - xi_ld8(XI_PTR(unsigned char *, t3) + (2));
    t15 = xi_ld8(XI_PTR(unsigned char *, t3) + (2));
    arg_0xc = (uint32_t)(t14);
    *out_ecx = t14;
    d16 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t18 = in_ecx;
    t19 = xi_ld8(XI_PTR(unsigned char *, t3) + (2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (2), (uint8_t)((uint8_t)((uint8_t)t17 + t19)));
    t20 = ((t1 | t19) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t3) + (3));
    t21 = xi_ld8(XI_PTR(unsigned char *, arg2) + (3)) - (uint8_t)t20;
    arg_0xc = (uint32_t)(t21);
    d22 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d22);
    t23 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st8(XI_PTR(unsigned char *, arg1) + (3), (uint8_t)((uint8_t)((uint8_t)t20 + (uint8_t)t23)));
    return;
}
