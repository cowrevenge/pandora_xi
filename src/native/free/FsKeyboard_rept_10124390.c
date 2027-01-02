/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124390 */
#define XI_TYPED
#include "FsKeyboard_rept_10124390.h"

uint32_t FsKeyboard_rept(uint32_t param)
{
    uint8_t al = (uint8_t)param;
    if ((al >= 0xA0u) && (al <= 0xDFu))
    {
        return 1u;
    }
    return 0u;
    return 0u;
}
