/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_InitFromTablesB_10201130.h"
#include "get_font_by_index_101c8c30.h"

void YkWindows_InitFromTablesB(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    uint32_t piVar2;
    uint32_t psVar3;
    uint32_t puVar4;
    piVar2 = (uint32_t)(get_font_by_index(16u, &pnx_callee_eax), 0u);
      if (piVar2 != (uint32_t)0x0) {
        psVar3 = 0x10385274u;
        puVar4 = param_1;
        do {
          sVar1 = xi_ld16(XI_PTR(unsigned char *, psVar3) + (0));
          psVar3 = psVar3 + 2u * (uint32_t)(1);
          xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) + sVar1 * 4))));
          puVar4 = puVar4 + 4u * (uint32_t)(1);
        } while ((int)psVar3 < 0x1038528e);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
