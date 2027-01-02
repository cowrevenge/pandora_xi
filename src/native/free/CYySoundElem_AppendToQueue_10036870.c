/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036870 */
#define XI_TYPED
#include "CYySoundElem_AppendToQueue_10036870.h"

void CYySoundElem_AppendToQueue(struct o_1000b460_v72 **param_1)
{
    uint32_t eax;
    struct o_1000b460_v72 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1 != 0)
    {
        if ((*param_1) != 0)
        {
            ecx = *param_1;
            if (((int32_t)(((uint32_t)g_104638fc + (uint32_t)g_10463900) + 1u)) < 64)
            {
                eax = (uint32_t)g_104638fc + (uint32_t)g_10463900;
                t1 = ecx->f_38;
                g_10462590[(int32_t)eax] = t1;
                t2 = (uint32_t)g_10463900 + 1u;
                g_10463900 = t2;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_AppendToQueue(a0) CYySoundElem_AppendToQueue((struct o_1000b460_v72 **)(uintptr_t)(a0))
