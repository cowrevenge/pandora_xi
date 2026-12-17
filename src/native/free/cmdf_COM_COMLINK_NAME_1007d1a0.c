/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_COMLINK_NAME_1007d1a0.h"
#include "gcGroupComlinkNameSet_100e96e0.h"

void cmdf_COM_COMLINK_NAME(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) != 0) {
        cVar1 = (gcGroupComlinkNameSet(in_eax, &pnx_callee_eax), 0u);
        if (cVar1 != '\x01') {
          *out_eax = (uint32_t)(-param_3); return;
        }
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
