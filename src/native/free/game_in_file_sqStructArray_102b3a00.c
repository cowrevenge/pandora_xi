/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3a00 */
#define XI_TYPED
#include "game_in_file_sqStructArray_102b3a00.h"
#include "game_in_file_sqStructArray_e_wrapper_b_102b3a30.h"
#include "sqMemPoolAlloc_10275da0.h"

void game_in_file_sqStructArray(struct o_102b3a00_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102b3a00_0 *uVar1;
    uVar1 = ((struct o_102b3a00_0 *)(XI_AT(-24) sqMemPoolAlloc(0u, 112u, 1u, 48u, (uintptr_t)(&g_103bfe40), 112u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    ((XI_AT(-32) game_in_file_sqStructArray_e_wrapper_b((struct o_102b3a30_0 *)uVar1, (struct o_102b3a30_1 *)param_1, (*out_eax), 0, &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_in_file_sqStructArray((struct o_102b3a00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
