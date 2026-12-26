/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100163b0 */
#define XI_TYPED
#include "App_get_global_indirect_100163b0.h"

void App_get_global_indirect(uint32_t *out_eax)
{
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (g_104569c4.f_0_4 & 0xffu));
    return;
}
