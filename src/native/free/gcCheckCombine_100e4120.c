/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4120 */
#define XI_TYPED
#include "gcCheckCombine_100e4120.h"

uint32_t gcCheckCombine(void)
{
    return ((uint32_t)g_104dfd98 & 0xffffff00u) | (((struct o_10014220_v6 *)g_104dfd98)->f_19dd4 == 0u);
    return 0u;
}
