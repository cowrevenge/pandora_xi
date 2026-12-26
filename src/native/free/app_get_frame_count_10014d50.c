/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014d50 */
#define XI_TYPED
#include "app_get_frame_count_10014d50.h"

void app_get_frame_count(uint32_t *out_eax)
{
    *out_eax = ((struct o_10014d20_ecx *)g_104568fc)->f_34;
    return;
}
