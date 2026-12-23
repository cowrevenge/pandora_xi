/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_73c_wrapper_10164530.h"
#include "pol_viewer_api_slot_73c_1031091e.h"

void pol_viewer_api_slot_73c_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t pcVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (42560), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (42564), (uint32_t)(0xffffffff));
      pcVar2 = 0x10376470u;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        xi_st8(XI_PTR(unsigned char *, pcVar2 + 1u * (uint32_t)(param_1 + -0x1036bd1c)), (uint8_t)(cVar1));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    pnx_tail_1031091e_10164530((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)((*out_edx)));
    return;
      return;
/* COW_LIFTED END */
}
