/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100876e0 */
#define XI_TYPED
#include "content_flag_clear_100876e0.h"

void content_flag_clear(uint32_t param)
{
    struct o_10480824 *addr = &g_10480824;
    uint32_t al = (uint8_t)param;
    al = (uint8_t)(~((uint8_t)al));
    uint32_t cl = addr->f_0_1;
    cl = (uint8_t)(cl & al);
    addr->f_0_1 = (uint8_t)((uint8_t)cl);
}
