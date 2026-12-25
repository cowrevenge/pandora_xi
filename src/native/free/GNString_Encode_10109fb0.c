/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_Encode_10109fb0.h"
#include "GNString_EncodeInto_10109f10.h"
#include "GNString__copyData_101092c0.h"

void GNString_Encode(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (4));
      }
      *out_eax = GNString__copyData(XI_CAST(unsigned char *, param_2), uVar1, 0u, (*out_eax), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = GNString_EncodeInto(0u, XI_CAST(unsigned char *, 0u), param_2, param_3, in_esi, (pnx_esp - 0x8u), param_3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
