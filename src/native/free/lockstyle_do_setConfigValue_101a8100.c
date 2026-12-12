/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "lockstyle_do_setConfigValue_101a8100.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_get_value_10193850.h"

void lockstyle_do_setConfigValue(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (config_get_value(0xbfu, in_eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)arg1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101a8133;
    }
    eax = t1;
    edx = t2;
    if ((uint8_t)arg1 != 1u) goto L_101a8147;
    if (eax != 0u) goto L_101a8147;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (FsConfig_setConfigValue(0xbfu, 1u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_101a8133: ;
    if (eax == 1u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = (FsConfig_setConfigValue(0xbfu, 0u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
L_101a8147: ;
    *out_edx = edx;
    return;
}
