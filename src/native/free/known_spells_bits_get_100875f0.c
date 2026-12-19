/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100875f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "known_spells_bits_get_100875f0.h"
#include "Acter_IsIdMatchGlobal_100875d0.h"

void known_spells_bits_get(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (Acter_IsIdMatchGlobal(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x10482f33u))); return;
/* COW_LIFTED END */
}
