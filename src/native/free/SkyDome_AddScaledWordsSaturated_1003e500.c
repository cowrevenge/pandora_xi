/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_AddScaledWordsSaturated_1003e500.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SkyDome_AddScaledWordsSaturated(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d14;
    double d18;
    double d4;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (2));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t3 = arg_0x4;
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760));
    arg_0x4 = (uint32_t)(t1);
    *out_ecx = t1;
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d4);
    xi_fpush(pnx_st, pnx_top, d5);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (4));
    arg_0x4 = (uint32_t)(t8);
    *out_ecx = t7;
    *out_edx = t8;
    d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d4);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = in_edx;
    t13 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (6));
    arg_0x4 = (uint32_t)(t13);
    *out_edx = t12;
    d14 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d4);
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = in_edx;
    t17 = xi_ld16(XI_PTR(unsigned char *, t3) + (0));
    arg_0x4 = (uint32_t)((uint32_t)(int16_t)t17);
    d18 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d4);
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)((uint32_t)(int16_t)t19 + xi_ld8(self + (2)) * 0x100u) <= 65535)
    {
        eax = (uint32_t)(int16_t)t19 + xi_ld8(self + (2)) * 0x100u;
        ebx = t6;
        ebp = t10;
        loc_4 = t15;
        edx = ((int32_t)eax < 0) - 1u & eax;
    }
    else
    {
        ebx = t6;
        ebp = t10;
        loc_4 = t15;
        edx = 0xffffu;
    }
    if ((int32_t)((uint32_t)(int16_t)ebx + xi_ld8(self + (1)) * 0x100u) <= 65535)
    {
        eax = (uint32_t)(int16_t)ebx + xi_ld8(self + (1)) * 0x100u;
        t20 = ((int32_t)eax < 0) - 1u & eax;
        edi = t20;
    }
    else
    {
        edi = 0xffffu;
    }
    if ((int32_t)(xi_ld8(self + (0)) * 0x100u + (uint32_t)(int16_t)ebp) <= 65535)
    {
        eax = xi_ld8(self + (0)) * 0x100u + (uint32_t)(int16_t)ebp;
        ecx = ((int32_t)eax < 0) - 1u & eax;
    }
    else
    {
        ecx = 0xffffu;
    }
    if ((int32_t)((uint32_t)(int16_t)loc_4 + xi_ld8(self + (3)) * 0x100u) <= 65535)
    {
        eax = (uint32_t)(int16_t)loc_4 + xi_ld8(self + (3)) * 0x100u;
        eax = eax & ((int32_t)eax < 0) - 1u;
    }
    else
    {
        eax = 0xffffu;
    }
    xi_st8(self + (2), (uint8_t)((uint8_t)(uint32_t)((int32_t)edx >> 8u)));
    xi_st8(self + (1), (uint8_t)((uint8_t)(uint32_t)((int32_t)edi >> 8u)));
    xi_st8(self + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)ecx >> 8u)));
    xi_st8(self + (3), (uint8_t)((uint8_t)(uint32_t)((int32_t)eax >> 8u)));
    return;
}
