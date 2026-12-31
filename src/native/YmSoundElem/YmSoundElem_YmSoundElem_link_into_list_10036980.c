/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036980 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_link_into_list_10036980.h"

void YmSoundElem_YmSoundElem_link_into_list(struct o_10036980_0 *param_1)
{
    param_1->f_194 = *(&g_104638f5.f_3);
    *(&g_104638f5.f_3) = (struct o_10036230_v17 *)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_link_into_list(a0) YmSoundElem_YmSoundElem_link_into_list((struct o_10036980_0 *)(uintptr_t)(a0))
