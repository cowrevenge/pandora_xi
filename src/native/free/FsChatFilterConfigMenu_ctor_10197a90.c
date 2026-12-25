/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_ctor_10197a90.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

void FsChatFilterConfigMenu_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336b10u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      uVar1 = pnx_gcall(0x101addc0u, 0x6u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 1835102822u, 88u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(uVar1));
      uVar1 = pnx_gcall(0x101addc0u, 0x6u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 1835102822u, 89u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(uVar1));
      uVar1 = pnx_gcall(0x101addc0u, 0x6u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 1835102822u, 83u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(uVar1));
      uVar1 = pnx_gcall(0x101addc0u, 0x6u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 1835102822u, 136u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(uVar1));
      uVar1 = pnx_gcall(0x101addc0u, 0x6u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 1835102822u, 137u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(uVar1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
