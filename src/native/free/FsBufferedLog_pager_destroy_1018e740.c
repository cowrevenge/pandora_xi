/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e740 */
#define XI_TYPED
#include "FsBufferedLog_pager_destroy_1018e740.h"

/* not converted yet: FsBufferedLog_flush_and_free_page */
#ifdef XI_JUDGE32
#include "FsBufferedLog_flush_and_free_page_1018e780.h"
#ifdef XI_STACK
#define FsBufferedLog_flush_and_free_page(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(FsBufferedLog_flush_and_free_page)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define FsBufferedLog_flush_and_free_page(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(FsBufferedLog_flush_and_free_page)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t FsBufferedLog_flush_and_free_page(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsBufferedLog_flush_and_free_page(sp, ...) (FsBufferedLog_flush_and_free_page)(__VA_ARGS__)
#endif
void FsBufferedLog_pager_destroy(struct o_1018e740_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = (uintptr_t)c_103368c4;
    ((uint32_t)FsBufferedLog_flush_and_free_page(-8, (uintptr_t)param_1, in_eax, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    param_1->f_54 = (uint8_t)0;
    return;
}

#undef FsBufferedLog_flush_and_free_page

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_pager_destroy(a0, a1, a2, a3) (XI_SP(a2) FsBufferedLog_pager_destroy((struct o_1018e740_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
