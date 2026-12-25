/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySkl_ctor_alt_10034270.h"
#include "YmFreeMem_prefixed_10028700.h"

void CYySkl_ctor_alt(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a888u));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        *out_eax = (YmFreeMem_prefixed(XI_CAST(unsigned char *, param_1), (*out_eax), (pnx_esp - 0x8u), (*out_eax)), 0u);
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != 0) {
        *out_eax = (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (20)), (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (20)))), 0u);
      }
      return;
/* COW_LIFTED END */
}
