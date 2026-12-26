/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarInfo_SendBytePairKind2_10253690.h"
#include "FsConfig_fn_102532e0_102532e0.h"

void StAvatarInfo_SendBytePairKind2(uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t1);
    arg_0x5 = (uint32_t)((uint8_t)arg2);
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    (FsConfig_fn_102532e0(2u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 2u, 0u, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}
