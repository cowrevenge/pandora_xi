/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101532f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sjis_pair_is_legal_101532f0.h"
#include "IsMbcLegal_101532b0.h"

uint32_t sjis_pair_is_legal(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
const uint32_t p = arg_0x4;

    uint32_t ecx = 0u;
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)xi_ld8(XI_PTR(unsigned char *, p) + (0)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint32_t)(uint8_t)xi_ld8(XI_PTR(unsigned char *, p) + (1));

    arg_0x4 = (uint32_t)(ecx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + (4u)), ecx);

    *out_eax = (IsMbcLegal(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
