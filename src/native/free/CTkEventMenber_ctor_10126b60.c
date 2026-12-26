/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMenber_ctor_10126b60.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkEventMenber_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_ecx = (uint32_t)(15u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2108), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2112), (uint32_t)(param_3));
      puVar2 = (uint32_t)((int)param_1 + 0x40);
      for (iVar1 = 0x1fa; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (2088), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2092), (uint8_t)(0x1e));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2093), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2094), (uint8_t)(0));
      puVar2 = param_1;
      for (iVar1 = 0xf; puVar2 = puVar2 + 4u * (uint32_t)(1), iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
