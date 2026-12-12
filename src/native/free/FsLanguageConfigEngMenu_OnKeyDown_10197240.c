/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigEngMenu_OnKeyDown_10197240.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsLanguageConfigEngMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019726e;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_10197262;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_1019726e;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (FsConfig_setConfigValue(0x42u, 1u, (uint32_t)(int16_t)arg2 - 2u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_10197262: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (FsConfig_setConfigValue(0x42u, 0u, (uint32_t)(int16_t)arg2 - 1u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
L_1019726e: ;
    *out_edx = edx;
    return;
}
