/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdLightPrint_1026e370.h"
#include "sq_debug_printf_102858b0.h"

void sqrdLightPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d10;
    double d11;
    double d12;
    double d13;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1026e37cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026e37c;
    case 0x1026e38bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026e38b;
    case 0x1026e392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026e392;
    case 0x1026e3b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026e3b9;
    case 0x1026e3bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026e3bf;
    case 0x1026e3d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1026e3d0;
    case 0x1026e3d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1026e3d5;
    case 0x1026e3e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1026e3e0;
    default: break;
    }
E_1026e370:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    t1 = pnx_gcall(0x1028a0d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026e37c:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));

    t4 = sq_debug_printf(0x103b1178u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026e38b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));

    t7 = pnx_gcall(0x1028a0d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3 + 1u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1026e392:
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28));
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24));
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));

    t14 = sq_debug_printf(0x103b1164u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_1026e3b9:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-44)));

    pnx_gcall(0x1028a0d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3 + 1u));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
E_1026e3bf:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != 0u)
    {
        eax = 0x103b1160u;
    }
    else
    {
E_1026e3d0:
        eax = 0x10387ef4u;
    }
E_1026e3d5:
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (0)));

    sq_debug_printf(0x103b114cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1026e3e0:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
