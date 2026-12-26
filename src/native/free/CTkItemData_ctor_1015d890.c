/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_ctor_1015d890.h"
#include "CTkMenuMng_Init_1015d900.h"
#include "CTkObList_ctor_10126350.h"

void CTkItemData_ctor(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkObList_ctor(XI_CAST(uint32_t *, param_1), out_eax, &pnx_callee_ecx), (*out_eax));
      *out_eax = (CTkObList_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x1c)), out_eax, &pnx_callee_ecx), (*out_eax));
      *out_eax = (CTkObList_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x38)), out_eax, &pnx_callee_ecx), (*out_eax));
      xi_st16(XI_PTR(unsigned char *, param_1) + (124), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (126), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (128), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (130), (uint16_t)(0));
      *out_eax = (CTkMenuMng_Init(XI_CAST(uint32_t *, in_esi), (*out_eax), &pnx_callee_ecx, out_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (184), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (188), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
