/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6e70 */
#define XI_TYPED
#include "album_index_filename_101c6e70.h"

/* not converted yet: album_write_index_header */
#ifdef XI_JUDGE32
#include "album_write_index_header_101c6dc0.h"
#define album_write_index_header(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(album_write_index_header)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
extern uintptr_t album_write_index_header(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void album_index_filename(uintptr_t *param_1, uint32_t in_eax, uint32_t in_edi, struct o_100141c0_0 *in_esi, uint32_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *param_1 = (uintptr_t)c_10337ccc;
    ((uint32_t)album_write_index_header(0x0u, 0u, (uintptr_t)param_1, (uintptr_t)(((struct o_1037ce40 *)&g_1037cdf4.a_0[0].p_4c)), in_edi, *out_edx, (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_index_filename(a0, a1, a2, a3, a4, a5) album_index_filename((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (struct o_100141c0_0 *)(uintptr_t)(a3), (a5))
