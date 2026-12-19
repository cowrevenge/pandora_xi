/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RegisterConfigCallback_10193910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_get_value_10193850.h"

void RegisterConfigCallback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (config_get_value(arg1, in_eax, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    if ((uint8_t)arg3 == 0u)
    {
        eax = t1;
        goto L_1019393f;
    }
    eax = t1;
    t3 = eax | 1u << (arg2 & 0x1fu);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (FsConfig_setConfigValue(arg1, t3, t3, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    return;
L_1019393f: ;
    t4 = eax & ~(1u << (arg2 & 0x1fu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (FsConfig_setConfigValue(arg1, t4, t4, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    return;
}
