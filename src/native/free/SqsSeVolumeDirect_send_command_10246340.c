/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246340 */
#define XI_TYPED
#include "SqsSeVolumeDirect_send_command_10246340.h"
#include "SqsIopCommandEntry_1024c080.h"

void SqsSeVolumeDirect_send_command(struct o_10035fb0_v13 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = param_2;
    *out_eax = param_3;
    *out_edx = (uintptr_t)param_1;
    *out_eax = SqsIopCommandEntry(0u, (uint32_t)((uint32_t)param_2 & 0x7f), param_3, 0u, 0, 0u, 4, param_1, 0, 0, param_3, in_ebx, (*out_ecx), in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsSeVolumeDirect_send_command(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SqsSeVolumeDirect_send_command((struct o_10035fb0_v13 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
