/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_index_open_101d7110.h"
#include "Mem_AllocDefault_1002c890.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkAlbum_ctor_101c6e50.h"

void album_index_open(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    uint32_t uVar1;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10338608u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (24), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      this_00 = (uint32_t)Mem_AllocDefault(808u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (this_00 == (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
        *out_eax = (uint32_t)(param_1); return;
      }
      uVar1 = (YkAlbum_ctor(this_00, 272092736u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(uVar1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
