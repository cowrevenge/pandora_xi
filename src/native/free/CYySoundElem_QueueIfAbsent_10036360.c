/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_QueueIfAbsent_10036360.h"
#include "CYySoundElem_AppendToQueue_10036870.h"
#include "CYySoundElem_FindInQueue_10036830.h"

void CYySoundElem_QueueIfAbsent(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((param_1 != (uint32_t)0x0) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) != 0)) {
        cVar1 = CYySoundElem_FindInQueue(in_esi);
        if (cVar1 != '\0') {
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
        if ((XI_GLOBAL(uint32_t, 0x10463908u)) != '\0') {
          *out_eax = (CYySoundElem_AppendToQueue(param_1), 0u);
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
