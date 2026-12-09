/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_global_state_small_10245fb0.h"

uint32_t LobbyThread_global_state_small(uint32_t arg1, uint32_t *out_edx)
{
if ((int32_t)arg1 >= 16) goto L_10245fcc;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10669100u));
    return arg1 * 0x108u + (XI_GLOBAL(uint32_t, 0x10669100u));
L_10245fcc: ;
    return 0u;
    return 0u;
}
