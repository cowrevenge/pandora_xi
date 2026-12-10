/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013eff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_HaveData_1013eff0.h"
#include "gcItemTrophyNum_100ebe60.h"

void CTkLoot_HaveData(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = gcItemTrophyNum();
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)('\0' < cVar1) & 0xffu)); return;
/* COW_LIFTED END */
}
