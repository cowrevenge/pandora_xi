/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntSysGetLastTeller_100d9b00.h"
#include "FsAcquaintanceContainer_getRecvPerson_1018dc70.h"

void ntSysGetLastTeller(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = (XI_GLOBAL(uint32_t, 0x1066268cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x1066268cu)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar1 = (FsAcquaintanceContainer_getRecvPerson((*out_ecx), 0u, out_eax), (*out_eax));
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
