/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entry_IsActorFieldMatch_wrapper_1007e220.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

void Entry_IsActorFieldMatch_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = CKaTarget_fn_10159e10(in_esi, in_eax);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)))))) + (160))); return;
/* COW_LIFTED END */
}
