/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6e70 */
#define XI_TYPED
#include "album_index_filename_101c6e70.h"
#include "album_write_index_header_101c6dc0.h"

uint32_t album_index_filename(struct o_10010d20_v1456 *param_1, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (uintptr_t)c_10337ccc;
    return (XI_AT(-8) album_write_index_header(0u, (struct o_101c6dc0_1 *)param_1, (uintptr_t)(g_1037ce40), (uintptr_t)(g_1037ce40), in_edi, (*out_edx), in_esi, (struct o_101c6dc0_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_index_filename(a0, a1, a2, a3, a4, a5) (XI_SP(a4) album_index_filename((struct o_10010d20_v1456 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
