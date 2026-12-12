/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwTextLabelSubA_draw_string_with_shadow_10131000.h"

void FFwTextLabelSubA_draw_string_with_shadow(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
;
    switch (pnx_entry)
    {
    case 0x1013101du:  goto E_1013101d;
    default: break;
    }
E_10131000:
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10129f00u)((uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, arg3, 0u, 0x80808080u);
E_1013101d:
    return;
}
