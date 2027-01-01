/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "lockstyle_do_setConfigValue_101a8100.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_get_value_10193850.h"

uint32_t lockstyle_do_setConfigValue(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (config_get_value(0xbfu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (FsConfig_setConfigValue(0xbfu, 1u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101a8133: ;
    if (eax == 1u)
    {
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = (FsConfig_setConfigValue(0xbfu, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
L_101a8147: ;
    *out_edx = edx;
    return eax;
}
