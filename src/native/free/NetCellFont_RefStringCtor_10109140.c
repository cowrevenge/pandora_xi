/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_RefStringCtor_10109140.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_set__rec_const_10109100.h"

void NetCellFont_RefStringCtor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332e30u));
      *out_eax = (GNString_set__rec_const(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = GNString__copyData(XI_CAST(unsigned char *, (*out_ecx)), param_2, 0u, (*out_eax), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
