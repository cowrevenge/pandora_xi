/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101cb0 */
#define XI_TYPED
#include "NetCellFont_CeilDiv10Max10_wrapper_10101cb0.h"
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

uint32_t NetCellFont_CeilDiv10Max10_wrapper(uint32_t param)
{
    uint32_t eax = NetCellFont_CeilDiv10Max10(param);
    eax &= 0xFFu;
    return g_10364470[(int32_t)eax];
    return eax;
}
