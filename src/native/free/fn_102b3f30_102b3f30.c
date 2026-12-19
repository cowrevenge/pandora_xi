/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102b3f30_102b3f30.h"

uint32_t fn_102b3f30(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    t4 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 4u), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-48)));
    t7 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 8u), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) != 1u)
    {
        ecx = t8;
        edx = t9;
        esi = t1 + t4 + t7;
    }
    else
    {
        edx = t9;
        esi = t1 + t4 + t7;
        *out_ecx = arg1 + 0xcu;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-16)));
        t10 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0xcu), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
        t11 = (*out_ecx);
        *out_ecx = t11;
        *out_edx = arg1 + 0x10u;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
        t12 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x10u), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
        esi = esi + t10 + t12;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
    t15 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x14u), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != 1u)
    {
        edx = t17;
        esi = esi + t15;
    }
    else
    {
        ecx = t16;
        edx = t17;
        esi = esi + t15;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t18 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x18u), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        *out_edx = t20;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
        t21 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x1cu), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
        t22 = (*out_edx);
        edx = t22;
        esi = esi + t18 + t21;
    }
    *out_edx = edx;
    return esi;
    return 0u;
}
