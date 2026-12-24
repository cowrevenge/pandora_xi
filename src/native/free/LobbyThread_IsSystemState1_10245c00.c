/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_IsSystemState1_10245c00.h"
#include "task_wait_10039590.h"

void LobbyThread_IsSystemState1(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = (XI_GLOBAL(uint32_t, 0x10669098u));
*out_eax = task_wait(XI_CAST(unsigned char *, (*out_ecx)), 1u, 1u);
return;
/* COW_LIFTED END */
}
