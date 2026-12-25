/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSourceSelectMenu_global_state_small_10134d70.h"
#include "FFwFontSubA_logic_small_10135e50.h"

uint32_t EquipSourceSelectMenu_global_state_small(uint32_t param, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param;

    if ((*out_eax) == 0u)
    {
        *out_edx = (*out_edx);
        return (*out_eax);
    }

    uint32_t ecx = (XI_GLOBAL(uint32_t, 0x105781BCu));
    *out_ecx = ecx;

    if ((*out_ecx) == 0u)
    {
        *out_edx = (*out_edx);
        return (*out_eax);
    }

    *out_eax = (FFwFontSubA_logic_small((*out_ecx), (*out_eax), (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
