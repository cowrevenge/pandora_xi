/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102460c0 */
#define XI_TYPED
#include "se_do_NextSequence_a_102460c0.h"
#include "LobbyThread_NextSequence_10245f50.h"
#include "SqsIopCommandEntry_1024c080.h"

void se_do_NextSequence_a(struct o_10035fb0_v13 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t uVar1;
    uVar1 = (LobbyThread_NextSequence((struct o_10021680_v65 *)(*out_ecx), out_eax), (*out_eax));
    SqsIopCommandEntry(0u, (uint32_t)(param_2 & 0x7f), (uint32_t)(param_3 & 0x7f), 0u, 0u, 0, 2, (struct o_10038330_v30 *)param_1, uVar1, 0, (*out_eax), in_ebx, (*out_ecx), in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_do_NextSequence_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) se_do_NextSequence_a((struct o_10035fb0_v13 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
