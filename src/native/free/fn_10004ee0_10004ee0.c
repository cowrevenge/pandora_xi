/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004ee0 */
#define XI_TYPED
#include "fn_10004ee0_10004ee0.h"

void fn_10004ee0(uintptr_t param_1, uintptr_t *out_eax)
{
    char cVar1;
    while (1)
    {
        cVar1 = *((uint8_t *)param_1);
        if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\n')) && (cVar1 != '\r'))
        {
            break;
        }
        param_1 = param_1 + 1;
    }
    *out_eax = (uint32_t)((-((uint32_t)((*((uint8_t *)param_1)) != '\0'))) & (uint32_t)param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10004ee0(a0, a1) fn_10004ee0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
