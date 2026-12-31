/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccb40 */
#define XI_TYPED
#include "diary_index_filename_101ccb40.h"

/* not converted yet: diary_write_index_header */
#ifdef XI_JUDGE32
#include "diary_write_index_header_101cc930.h"
#ifdef XI_STACK
#define diary_write_index_header(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(diary_write_index_header)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define diary_write_index_header(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(diary_write_index_header)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t diary_write_index_header(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define diary_write_index_header(sp, ...) (diary_write_index_header)(__VA_ARGS__)
#endif
uint32_t diary_index_filename(struct o_101ccb40_0 *param_1, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (uintptr_t)c_10337da4;
    return ((uint32_t)diary_write_index_header(-8, 0x0u, (uintptr_t)param_1, (uintptr_t)(&g_1037d7a0), (uintptr_t)(&g_1037d7a0), in_edi, (uint32_t)(*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

#undef diary_write_index_header

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_index_filename(a0, a1, a2, a3, a4, a5) (XI_SP(a4) diary_index_filename((struct o_101ccb40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
