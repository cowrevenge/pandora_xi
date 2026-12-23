/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_BASE_dtor_100d9430.h"
#include "NT_SYS_BASE_End_100d9830.h"

void NT_SYS_BASE_dtor(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1048fdf8u)) == (uint32_t)0x0) {
        (NT_SYS_BASE_End(0u), 0u);
        if ((XI_GLOBAL(uint32_t, 0x1048fdf4u)) == 0) {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
        XI_GLOBAL(uint32_t, 0x1048fdf8u) = (uint32_t)(0x1048beb8u);
;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
