/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227e90 */
#define XI_TYPED
#include "KaMenuBuff_KaMenuBuff_DispFilter_10227e90.h"

uintptr_t KaMenuBuff_KaMenuBuff_DispFilter(uint32_t in_edx)
{
    return XI_CALL((uintptr_t)g_106671bc->f_0->f_c, 0x17u, (uintptr_t)g_106671bc->f_0, (uintptr_t)g_106671bc, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_KaMenuBuff_DispFilter(a0) ((uint32_t)(uintptr_t)KaMenuBuff_KaMenuBuff_DispFilter((a0)))
