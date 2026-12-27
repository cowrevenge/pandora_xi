/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3940 */
#define XI_TYPED
#include "game_in_file_sqStructArray_c_wrapper_102b3940.h"

/* not converted yet: game_in_file_sqStructArray_c */
#ifdef XI_JUDGE32
#include "game_in_file_sqStructArray_c_102b3aa0.h"
#ifdef XI_STACK
#define game_in_file_sqStructArray_c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (game_in_file_sqStructArray_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define game_in_file_sqStructArray_c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (game_in_file_sqStructArray_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void game_in_file_sqStructArray_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqStructArray_c(sp, ...) (game_in_file_sqStructArray_c)(__VA_ARGS__)
#endif
void game_in_file_sqStructArray_c_wrapper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (game_in_file_sqStructArray_c(-24, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
}

#undef game_in_file_sqStructArray_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_c_wrapper(a0, a1, a2, a3) (XI_SP(a1) game_in_file_sqStructArray_c_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
