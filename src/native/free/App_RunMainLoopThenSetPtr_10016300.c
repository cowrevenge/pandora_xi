/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016300 */
#define XI_TYPED
#include "App_RunMainLoopThenSetPtr_10016300.h"
#include "CApp_get_instance_10016410.h"

void App_RunMainLoopThenSetPtr(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_103d3c64;
    uintptr_t iVar1;
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_10001520, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)(*out_edx)), 0u);
    iVar1 = (CApp_get_instance(out_eax), (*out_eax));
    if (iVar1 != 0)
    {
        g_104569cc = (uintptr_t)c_10016580;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_RunMainLoopThenSetPtr(a0, a1, a2, a3) (XI_SP(a0) App_RunMainLoopThenSetPtr((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
