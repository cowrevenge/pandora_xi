/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3aa0 */
#define XI_TYPED
#include "game_in_file_sqStructArray_c_102b3aa0.h"
#include "game_in_file_sqStructArray_e_wrapper_d_102b3ae0.h"
#include "sqMemPoolAlloc_10275da0.h"

void game_in_file_sqStructArray_c(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102b3aa0_v13 *uVar1;
    uVar1 = ((struct o_102b3aa0_v13 *)(XI_AT(-24) sqMemPoolAlloc(0u, 187u, 1u, 48u, (uintptr_t)(&g_103bfe40), 187u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    ((XI_AT(-48) game_in_file_sqStructArray_e_wrapper_d((struct o_102b3ae0_0 *)uVar1, param_1, param_2, param_3, param_4, param_5, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) game_in_file_sqStructArray_c((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
