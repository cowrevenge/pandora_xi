/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102860e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdDMBWordSave_10285fb0.h"

uint32_t sqmdDMBObjectSlotsSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (fn_10313de9(arg2, 0u, in_edi, in_esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t4, 0x103b8060u, 0u, in_edi, edx, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (fn_10313de9(arg2, 0u, in_edi, in_esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), t10, arg2, in_edi, edx, in_esi, (pnx_esp - 0xcu), t10, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    *out_ecx = t12;
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x10u;
    t14 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), 0u, arg2, in_edi, edx, in_esi, (pnx_esp - 0x20u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), 0xefbeddbau, arg2, in_edi, edx, in_esi, (pnx_esp - 0x20u), 0xefbeddbau, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ecx = t18;
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0xcu;
    t20 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), 0xefbeddbau, arg2, in_edi, edx, in_esi, (pnx_esp - 0x20u), 0xefbeddbau, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_ecx = t21;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x14u;
    t23 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), 0xefbeddbau, arg2, in_edi, edx, in_esi, (pnx_esp - 0x20u), 0xefbeddbau, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x1cu;
    t26 = (fn_10313de9(arg2, 0u, in_edi, in_esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (uint8_t)((t26 - t8 != 0x14u) - 1u);
    return eax;
}
