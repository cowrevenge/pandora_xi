/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ab20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_Clear_1013ab20.h"
#include "CTkItemInfo_do_ClearWords_1013be50.h"

void CTkItemInfo_Clear(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkItemInfo_do_ClearWords(param_1, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333e70u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (937), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (936), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (936)) & 0xfc));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
