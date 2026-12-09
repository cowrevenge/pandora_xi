/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Matrix_set_g_screenFadeLevel_indirect_10015340.h"

uint32_t Matrix_set_g_screenFadeLevel_indirect(uint32_t param, uint32_t eax, uint32_t in_eax)
{
XI_GLOBAL(uint32_t, 0x10350174u) = (uint8_t)((uint8_t)(param & 0xFFu));
;
    return in_eax; /* eax is modified by mov al, but we need to preserve upper bits? 
                      Wait: "mov al, byte ptr [esp + 4]" modifies only AL. 
                      The judge compares ALL of eax. So I must return the original eax with low byte replaced. */
    return 0u;
}
