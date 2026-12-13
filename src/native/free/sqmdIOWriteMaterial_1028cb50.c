/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028cb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteMaterial_1028cb50.h"
#include "fn_10314d95_10314d95.h"

void sqmdIOWriteMaterial(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d11;
    double d15;
    double d19;
    double d2;
    double d23;
    double d3;
    double d7;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t4 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), arg1, 0x103ba128u, in_eax, 0u, in_ecx, 0u, in_edx, 0u, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32));
    *out_ecx = t5;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t8 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), arg1, 0x103ba110u, in_eax, 0u, in_ecx, 0u, t6, 0u, t6, &pnx_callee_ecx, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36));
    *out_ecx = t9;
    t12 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), arg1, 0x103ba0f8u, in_eax, 0u, in_ecx, 0u, t10, 0u, t10, &pnx_callee_ecx, &pnx_callee_edx);
    t13 = in_ecx;
    t14 = machine_edx;
    d15 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40));
    *out_ecx = t13;
    t16 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), arg1, 0x103ba0e0u, in_eax, 0u, in_ecx, 0u, t14, 0u, t14, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = in_ecx;
    t18 = machine_edx;
    d19 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44));
    *out_ecx = t17;
    t20 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), arg1, 0x103ba0c8u, in_eax, 0u, in_ecx, 0u, t18, 0u, t18, &pnx_callee_ecx, &pnx_callee_edx);
    t21 = in_ecx;
    t22 = machine_edx;
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48));
    *out_ecx = t21;
    fn_10314d95(XI_CAST(unsigned char *, in_ecx), arg1, 0x103ba0b0u, in_eax, 0u, in_ecx, 0u, t22, 0u, t22, &pnx_callee_ecx, &pnx_callee_edx);
    t24 = in_ecx;
    t25 = machine_edx;
    t26 = xi_ld8(XI_PTR(unsigned char *, arg2) + (52)) != 0u;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    fn_10314d95(XI_CAST(unsigned char *, in_ecx), arg1, 0x103ba098u, in_eax, 0u, in_ecx, 0u, t25, 0u, t25, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
