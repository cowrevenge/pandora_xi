/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig_10197f90.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig(struct FsChatFilterConfigMenu *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (FsConfig_setConfigValue(0x32u, t1, t1, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    t4 = (self->field_0x34);
    *out_ecx = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t5 = (FsConfig_setConfigValue(0x33u, t4, t2, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t6 = in_ecx;
    t7 = (self->field_0x38);
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    (FsConfig_setConfigValue(0x34u, t7, t5, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    t10 = (self->m_systemFilterLevel);
    *out_edx = t9;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t11 = (FsConfig_setConfigValue(0x35u, t10, t10, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t12 = machine_edx;
    t13 = (self->field_0x40);
    *out_edx = t12;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t14 = (FsConfig_setConfigValue(0x47u, t13, t11, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t15 = machine_edx;
    *out_edx = t15;
    return t14;
    return 0u;
}
