/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig_10197f90.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig(struct FsChatFilterConfigMenu *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (self->field_0x30);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FsConfig_setConfigValue(0x32u, t1, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = (self->field_0x34);
    *out_ecx = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (FsConfig_setConfigValue(0x33u, t4, (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (self->field_0x38);
    *out_ecx = t6;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0xcu;
    (FsConfig_setConfigValue(0x34u, t7, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = (self->m_systemFilterLevel);
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = (FsConfig_setConfigValue(0x35u, t10, (pnx_sp0_src - 0x28u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    t13 = (self->field_0x40);
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t14 = (FsConfig_setConfigValue(0x47u, t13, (pnx_sp0_src - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
    return 0u;
}
