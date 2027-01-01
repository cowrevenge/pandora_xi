/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkInit_step_ClearWords_a_1013a1e0.h"
#include "MenuPanels_InitPanelState_10220fd0.h"
#include "NetCellFont_ClearWords_10126320.h"

void TkInit_step_ClearWords_a(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10333360u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    MenuPanels_InitPanelState(XI_CAST(unsigned char *, param_1 + 0x20u), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10333d18u));
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
