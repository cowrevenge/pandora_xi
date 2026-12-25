/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028cb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteMaterial_1028cb50.h"
#include "fn_10314d95_10314d95.h"

void sqmdIOWriteMaterial(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba128u, 0u, in_edi, in_edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32));
    *out_ecx = t5;
    pnx_esp = pnx_sp0_src - 0x14u;
    t8 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba110u, 0u, in_edi, t6, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36));
    *out_ecx = t9;
    t12 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba0f8u, 0u, in_edi, t10, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    d15 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40));
    *out_ecx = t13;
    t16 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba0e0u, 0u, in_edi, t14, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    d19 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44));
    *out_ecx = t17;
    t20 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba0c8u, 0u, in_edi, t18, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48));
    *out_ecx = t21;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba0b0u, 0u, in_edi, t22, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = xi_ld8(XI_PTR(unsigned char *, arg2) + (52)) != 0u;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba098u, 0u, in_edi, t25, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
