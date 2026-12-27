/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018eaa0 */
#define XI_TYPED
#include "TextInputFilesSubA_do_setBlockMode_1018eaa0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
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
/* not converted yet: FsBufferedLog_flush_pages_to_file */
#ifdef XI_JUDGE32
#include "FsBufferedLog_flush_pages_to_file_1018e8d0.h"
#ifdef XI_STACK
#define FsBufferedLog_flush_pages_to_file(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(FsBufferedLog_flush_pages_to_file)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define FsBufferedLog_flush_pages_to_file(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(FsBufferedLog_flush_pages_to_file)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t FsBufferedLog_flush_pages_to_file(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsBufferedLog_flush_pages_to_file(sp, ...) (FsBufferedLog_flush_pages_to_file)(__VA_ARGS__)
#endif
void TextInputFilesSubA_do_setBlockMode(struct o_1018eaa0_0 *self, uintptr_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_1018eaa0_v6 *ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    self->f_0 = (uintptr_t)c_103368d0;
    *out_edx = in_edx;
    (FsBufferedLog_setBlockMode((struct o_100800a0_v5 *)self, 1u), 0u);
    t1 = (uint32_t)(*out_edx);
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
        edx = t1;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        edx = t1;
        if (self->f_c != 0)
        {
            ecx = self->f_c;
            *out_eax = (uintptr_t)((struct o_1018eaa0_v4 *)eax);
            *out_edx = edx;
            t2 = FsBufferedLog_flush_pages_to_file(-12, (uintptr_t)ecx, (uintptr_t)((struct o_1018eaa0_v4 *)eax), 0u, (uintptr_t)((struct o_1018eaa0_v4 *)eax), 0u, in_ebx, edi, edx, in_esi, out_eax, out_ecx, out_edx);
            t3 = (uint32_t)(*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    if (self->f_4 != 0)
    {
        edi = (uintptr_t)self->f_4;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (FsBufferedLog_write_page_to_file(-8, 0x0u, (uintptr_t)((struct o_1018eaa0_v4 *)edi), in_ebx, (uintptr_t)((struct o_1018eaa0_v4 *)edi), edx, in_esi, in_ebx, (uintptr_t)((struct o_1018eaa0_v4 *)edi), in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        *out_edx = t6;
        (XI_AT(-12) operator_delete((uintptr_t)((struct o_1018eaa0_v4 *)edi), out_eax, out_ecx));
        t7 = (uint32_t)(*out_edx);
        self->f_4 = 0;
        edx = t7;
    }
    if (self->f_c != 0)
    {
        ecx = self->f_c;
        XI_CALL_AT(-8, (uintptr_t)(*ecx->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        self->f_c = 0;
    }
    return;
}

#undef FsBufferedLog_write_page_to_file
#undef FsBufferedLog_flush_pages_to_file

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFilesSubA_do_setBlockMode(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) TextInputFilesSubA_do_setBlockMode((struct o_1018eaa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
