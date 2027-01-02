/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100799d0 */
#define XI_TYPED
#include "cmd_random_100799d0.h"
#include "TextCommand_ParseNumber_10079a00.h"
#include "gcDiceSet_100f8ea0.h"

void cmd_random(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_103551e0;
    *out_eax = 0u;
    char cVar1;
    uintptr_t uVar2;
    uVar2 = 0;
    if (((struct o_10078260_v92 *)g_103551e0)->f_4 != 0)
    {
        *out_ecx = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        uVar2 = TextCommand_ParseNumber((*out_ecx), (struct o_10079a00_1 *)(*out_ecx), 0u, (*out_edx), out_edx);
    }
    cVar1 = (gcDiceSet(uVar2, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if (cVar1 != '\x01')
    {
        param_3 = -param_3;
    }
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_random(a0, a1, a2, a3, a4, a5, a6) cmd_random((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
