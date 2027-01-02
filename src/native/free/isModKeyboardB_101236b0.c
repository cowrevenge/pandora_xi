/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101236b0 */
#define XI_TYPED
#include "isModKeyboardB_101236b0.h"

uint32_t isModKeyboardB(uint32_t arg1, uint32_t arg2)
{
    *(uint16_t *)(r_1036d6b0 + ((int32_t)((uint32_t)((int16_t)arg1))) * 6) = (uint16_t)0u;
    if (((uint8_t)arg2) != 0u)
    {
        *(uint16_t *)(r_1036d6b0 + ((int32_t)((uint32_t)((int16_t)arg1))) * 6) = (uint16_t)(((uint8_t)arg2) | 0x8000u);
    }
    return ((uint32_t)((int16_t)arg1)) * 3u;
}
