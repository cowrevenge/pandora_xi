/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191190 */
#define XI_TYPED
#include "FsCSKLogic_FsCSKLogic_touch_globals_for_onInternalCommand_10191190.h"

void FsCSKLogic_FsCSKLogic_touch_globals_for_onInternalCommand(uint32_t *out_eax)
{
    if (g_106626a0 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_106626a0->f_8;
    return;
}
