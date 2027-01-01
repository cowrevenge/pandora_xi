/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123640 */
#define XI_TYPED
#include "getKeyboardShiftH_10123640.h"

uint32_t getKeyboardShiftH(uint32_t param)
{
    return ((((uint32_t)((int8_t)param)) << 4u) & 0xffffff00u) | g_1036e0f0.a_0[(int32_t)((uint32_t)((int8_t)param))].f_0;
}
