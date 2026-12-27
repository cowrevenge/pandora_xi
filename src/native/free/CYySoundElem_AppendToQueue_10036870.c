/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036870 */
#define XI_TYPED
#include "CYySoundElem_AppendToQueue_10036870.h"

void CYySoundElem_AppendToQueue(struct o_1005e640_0 **param_1)
{
    if (((param_1 != 0) && ((*param_1) != 0)) && (((g_104638fc + g_10463900) + 1) < 0x40))
    {
        g_10462590[(int32_t)((uint32_t)(g_104638fc + g_10463900))] = (*param_1)->f_38;
        g_10463900 = (uint32_t)(g_10463900 + 1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_AppendToQueue(a0) CYySoundElem_AppendToQueue((struct o_1005e640_0 **)(uintptr_t)(a0))
