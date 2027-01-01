/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102217c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_ctor_102217c0.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "NetCellFont_ClearWords_10126320.h"

void KaListBox_ctor(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t edx;
    uint32_t t1;

    *out_edx = in_edx;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t1 = (*out_edx);
    edx = t1;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x44u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x4cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033bf78u));
    { pnx_callee_eax = (*out_eax); *out_ecx = param_1; (KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 0u, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
