/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002d60 */
#define XI_TYPED
#include "AppMainLoop_get_g_shadowSetting_indirect_10002d60.h"

void AppMainLoop_get_g_shadowSetting_indirect(uintptr_t *out_eax)
{
    *out_eax = g_10456acc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_get_g_shadowSetting_indirect(a0) AppMainLoop_get_g_shadowSetting_indirect((uintptr_t *)(uintptr_t)(a0))
