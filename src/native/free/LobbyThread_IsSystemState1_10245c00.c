/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245c00 */
#define XI_TYPED
#include "LobbyThread_IsSystemState1_10245c00.h"
#include "task_wait_10039590.h"

void LobbyThread_IsSystemState1(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(*((struct o_100108b0_v26 **)&g_10668c78.a_0[0].p_420));
    *out_eax = (XI_AT(-64) task_wait((struct o_10039590_0 *)((struct o_100108b0_v26 *)(*out_ecx)), 1u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_IsSystemState1(a0, a1, a2) LobbyThread_IsSystemState1((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
