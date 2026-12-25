/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003aa70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyTexMng_dtor_1003aa70.h"
#include "CYyTexMng_ctor_alt_1003aa90.h"

void CYyTexMng_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CYyTexMng_ctor_alt(XI_CAST(unsigned char *, param_1), (pnx_esp - 0x4u)), 0u);
      if ((param_2 & 1) != 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_esi));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
