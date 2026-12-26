/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102388e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyUi_ConstructNamed_102388e0.h"
#include "NetCellFont_ClearWords_10126320.h"

void LobbyUi_ConstructNamed(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t pcVar2;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      pcVar2 = 0x103d3c84u;
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033c860u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        xi_st8(XI_PTR(unsigned char *, pcVar2 + 1u * (uint32_t)((int)param_1 + -0x103d3c68)), (uint8_t)(cVar1));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
