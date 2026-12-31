/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e890 */
#define XI_TYPED
#include "FsBufferedLog_pager_unload_1018e890.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsBufferedLog_write_page_to_file */
#ifdef XI_JUDGE32
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#ifdef XI_STACK
#define FsBufferedLog_write_page_to_file(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (FsBufferedLog_write_page_to_file)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define FsBufferedLog_write_page_to_file(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (FsBufferedLog_write_page_to_file)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void FsBufferedLog_write_page_to_file(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsBufferedLog_write_page_to_file(sp, ...) (FsBufferedLog_write_page_to_file)(__VA_ARGS__)
#endif
void FsBufferedLog_pager_unload(struct o_100e0d50_v582 *param_1, uint32_t param_2, uintptr_t in_ebx, uintptr_t in_edi, struct o_1018e780_v5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (*out_ecx);
    uint32_t iVar1;
    iVar1 = (int32_t)param_1->a_4[(int32_t)param_2];
    if (iVar1 != 0)
    {
        *out_eax = (FsBufferedLog_write_page_to_file(-16, 0x0u, (uintptr_t)in_esi, in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
        *out_eax = (XI_AT(-20) operator_delete((uintptr_t)in_esi, out_eax, &pnx_callee_ecx));
        param_1->a_4[(int32_t)param_2] = 0;
    }
    *out_eax = 1;
    return;
}

#undef FsBufferedLog_write_page_to_file

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_pager_unload(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FsBufferedLog_pager_unload((struct o_100e0d50_v582 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1018e780_v5 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
