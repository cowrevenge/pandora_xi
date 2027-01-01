/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RegisterConfigCallback_10193910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "config_get_value_10193850.h"

void RegisterConfigCallback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (config_get_value(arg1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    if ((uint8_t)arg3 == 0u)
    {
        eax = t1;
        goto L_1019393f;
    }
    eax = t1;
    t3 = eax | 1u << (arg2 & 0x1fu);
    pnx_esp = pnx_sp0_src - 0x4u;
    (FsConfig_setConfigValue(arg1, t3, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return;
L_1019393f: ;
    t4 = eax & ~(1u << (arg2 & 0x1fu));
    pnx_esp = pnx_sp0_src - 0x4u;
    (FsConfig_setConfigValue(arg1, t4, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return;
}
