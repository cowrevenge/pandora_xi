/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102860e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"

uint32_t sqmdDMBObjectSlotsSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (fn_10313de9(arg2, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t5 = fn_10314d95(XI_CAST(unsigned char *, t4), 0x103b8060u, t1, eax, 0u, ecx, 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t8 = (fn_10313de9(arg2, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t11 = pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(arg2));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    *out_ecx = t12;
    *out_edx = t13;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t14 = pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t17 = pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg2));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ecx = t18;
    *out_edx = t19;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t20 = pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t10));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_ecx = t21;
    *out_edx = t22;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t23 = pnx_gcall(0x10285fb0u, 0x0u, 0u, 0u, 0u, 7u, 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0xefbeddbau, (uint32_t)(uintptr_t)(arg2), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
    t26 = (fn_10313de9(arg2, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (uint8_t)((t26 - t8 != 0x14u) - 1u);
    return eax;
}
