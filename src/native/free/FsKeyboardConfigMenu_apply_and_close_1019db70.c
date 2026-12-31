/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019db70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_apply_and_close_1019db70.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YmMusicServer_Read_wrapper_10245570.h"
#include "gamepad_config_window_resume_wrapper_101bcb60.h"

void FsKeyboardConfigMenu_apply_and_close(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 5u) goto L_1019dc1c;
    if ((uint32_t)(int16_t)arg2 - 1u > 0xcu) goto L_1019dc2e;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019dc34u + xi_ld8(XI_PTR(unsigned char *, 0x1019dc4cu + (uint32_t)(int16_t)arg2 - 1u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1019dba0u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019dc4cu + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019dba0;
    case 0x1019dbc6u: goto L_1019dbc6;
    case 0x1019dbd2u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019dc4cu + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019dbd2;
    case 0x1019dbe5u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019dc4cu + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019dbe5;
    case 0x1019dbf8u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019dc4cu + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019dbf8;
    case 0x1019dc13u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1019dc4cu + (uint32_t)(int16_t)arg2 - 1u)); goto L_1019dc13;
    default: XI_TRAP(0x1019db99u, "switch");
    }
    return;
L_1019dba0: ;
    t7 = xi_ld32(self + (40));
    xi_st8(self + (36), (uint8_t)(1u));
    xi_st32(self + (64), (uint32_t)(t7));
L_1019dbaa: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    t9 = xi_ld32(self + (8));
    xi_st32(self + (68), (uint32_t)(t8));
    xi_st8(XI_PTR(unsigned char *, t9) + (133), (uint8_t)(0u));
    return;
L_1019dbc6: ;
    t6 = xi_ld32(self + (48));
    xi_st8(self + (44), (uint8_t)(1u));
    xi_st32(self + (64), (uint32_t)(t6));
    edx = t6;
    goto L_1019dbaa;
L_1019dbd2: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (FsConfig_setConfigValue(0xacu, 0u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
L_1019dbe5: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (FsConfig_setConfigValue(0xacu, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
L_1019dbf8: ;
    t2 = (uint32_t)(int16_t)arg2 - 5u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (FsConfig_setConfigValue(0xafu, t2, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (YmMusicServer_Read_wrapper(t2, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
L_1019dc13: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = gamepad_config_window_resume_wrapper(0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_1019dc1c: ;
    if ((uint16_t)arg1 == 6u)
    {
        xi_st32(self + (32), (uint32_t)(1u));
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = (uint32_t)(uintptr_t)(SetMusicTrackVolume_B((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    }
L_1019dc2e: ;
    return;
}
