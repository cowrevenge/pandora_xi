/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100876d0 */
#define XI_TYPED
#include "content_flag_test_100876d0.h"

uint32_t content_flag_test(uint32_t param)
{
    uint32_t mask = g_10480824.f_0_1;
    return ((mask & ((uint8_t)param)) != 0u) ? 1u : 0u;
    return 0u;
}
