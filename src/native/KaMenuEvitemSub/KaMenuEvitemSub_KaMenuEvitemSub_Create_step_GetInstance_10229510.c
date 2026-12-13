/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance_10229510.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance(uint32_t param)
{
uint32_t eax = ((uint32_t (*)(uint32_t))(uintptr_t)0x10153ff0u)(param);
    TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, eax), param, (uint32_t)0, eax, eax, 0u, 0u, param);
}
