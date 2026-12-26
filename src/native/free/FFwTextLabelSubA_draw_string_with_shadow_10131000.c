/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwTextLabelSubA_draw_string_with_shadow_10131000.h"
#include "mojishadow_10129f00.h"

void FFwTextLabelSubA_draw_string_with_shadow(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
;
    switch (pnx_entry)
    {
    case 0x1013101du:  goto E_1013101d;
    default: break;
    }
E_10131000:
    (mojishadow((uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, arg3, 0u, 0x80808080u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
E_1013101d:
    return;
}
