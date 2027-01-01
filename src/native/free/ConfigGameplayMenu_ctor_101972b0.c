/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101972b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigGameplayMenu_ctor_101972b0.h"
#include "FsGameConfigMenu_ctor_10196980.h"

void ConfigGameplayMenu_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t t1;

    t1 = FsGameConfigMenu_ctor(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x30u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x34u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x40u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x44u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10336ac8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x4cu), (uint32_t)(0x32u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x50u), (uint32_t)(0x32u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x54u), (uint32_t)(0x32u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x20u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x21u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x38u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x48u), (uint8_t)(0u));
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
