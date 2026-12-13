/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarInfo_SendBytePairKind2_10253690.h"
#include "FsConfig_fn_102532e0_102532e0.h"

void StAvatarInfo_SendBytePairKind2(uint32_t arg2, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t1);
    arg_0x5 = (uint32_t)((uint8_t)arg2);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (0)));
    (FsConfig_fn_102532e0(2u, (uint32_t)(uintptr_t)(pnx_sp0 + (4)), 2u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t2 = in_edx;
    *out_edx = t2;
    return;
}
