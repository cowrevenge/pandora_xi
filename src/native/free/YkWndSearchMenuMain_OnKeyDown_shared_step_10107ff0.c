/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107ff0 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_10107ff0.h"

uint32_t YkWndSearchMenuMain_OnKeyDown_shared_step(uint32_t *param)
{
    uint32_t v = 0u;
    v = *param;
    if ((v & 0x1000u) == 0u)
    {
        return 0u;
    }
    *param = (uint32_t)(v & 0xffffefffu);
    return 1u;
    return 0u;
}
