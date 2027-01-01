/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101d5e00_101d5e00.h"
#include "PlantMenu_GetGridCellByte_101cecb0.h"

void YkMyroom_fn_101d5e00(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = param_5;
*out_edx = param_3;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = PlantMenu_GetGridCellByte(XI_CAST(unsigned char *, (*out_ecx)), param_3, param_4, param_5);
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x4c + (iVar1 + (uint32_t)(param_2 == 9) * 0x51) * 4))); return;
/* COW_LIFTED END */
}
