/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019f160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFepPalette_ctor_1019f160.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "ShapeMng_FindShape_10120450.h"

void FsFepPalette_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (32), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103371b8u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0x128));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0x19c));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(param_4));
      uVar1 = pnx_gcall(0x10120450u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 273554424u)), (uint32_t)(uintptr_t)((*out_edx)), 1u, 272071868u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(uVar1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
