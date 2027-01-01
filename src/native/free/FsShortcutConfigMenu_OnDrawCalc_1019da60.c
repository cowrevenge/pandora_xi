/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019da60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_OnDrawCalc_1019da60.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t FsShortcutConfigMenu_OnDrawCalc(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (8));
    xi_st32(self + (32), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t1) + (93), (uint8_t)(1u));
    t2 = xi_ld32(self + (40));
    *out_ecx = t1;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FsConfig_setConfigValue(0xa8u, t2, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = xi_ld32(self + (48));
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (FsConfig_setConfigValue(0xabu, t5, (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    t8 = xi_ld32(self + (52));
    *out_ecx = t8;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = (FsConfig_setConfigValue(0xacu, t8, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = xi_ld32(self + (56));
    *out_ecx = t10;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x14u;
    (FsConfig_setConfigValue(0xadu, t11, (pnx_sp0_src - 0x28u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = xi_ld32(self + (60));
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t15 = (FsConfig_setConfigValue(0xafu, t14, (pnx_sp0_src - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
    return 0u;
}
