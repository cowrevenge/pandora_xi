/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_store_command_text_101ae790.h"
#include "fn_10312090_10312090.h"

void FsShortcutManager_store_command_text(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
fn_10312090(0x10662838u, arg1, 0x400u, arg1, in_edx, &pnx_callee_edx);
    XI_GLOBAL(uint32_t, 0x10662c37u) = (uint8_t)(0u);
;
    return;
}
