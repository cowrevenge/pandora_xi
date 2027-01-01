/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080d10 */
#define XI_TYPED
#include "cmdf_COM_STATUSOFF_10080d10.h"

uint32_t cmdf_COM_STATUSOFF(uint32_t param)
{
    uint32_t in_eax = 0u;
    g_1047d3fc.f_0_2 = (uint16_t)((uint16_t)param);
    return (in_eax & 0xffff0000u) | ((uint16_t)param);
}
