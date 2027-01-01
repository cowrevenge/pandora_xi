/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018eb00 */
#define XI_TYPED
#include "FsBufferedLog_flush_all_pages_1018eb00.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.h"
#include "CTkMsgWinData_fn_10127f00_10127f00.h"
#include "FsLogPage_AllocBuffer_1018e1a0.h"
#include "FsLogPage_InitPage_1018e0a0.h"
#include "fsDrawString_1018e6f0.h"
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
uint32_t FsBufferedLog_flush_all_pages(struct o_1018eb00_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1018e8d0_1 *edi;
    uintptr_t edx;
    struct o_1018e8d0_1 *t1;
    struct o_1018e8d0_1 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_100013c0_t3 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1018eb00_v74 *t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    struct o_1018eb00_v74 *t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_1018e800_v16 *t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = self->f_4;
    self->f_8 = 0u;
    self->f_10 = 0u;
    self->f_1c = 0u;
    self->f_18 = 0u;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (FsBufferedLog_write_page_to_file(-16, 0x0u, (uintptr_t)edi, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        (XI_AT(-20) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        self->f_4 = 0;
        ecx = t5;
        edx = t6;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((struct o_1018e800_v16 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0xe0u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        edx = t8;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t8;
        t9 = self->f_14;
        *out_eax = (uintptr_t)((struct o_1018e800_v16 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (FsLogPage_InitPage((struct o_1018e0a0_0 *)((struct o_1018e800_v16 *)eax), t9, &pnx_callee_eax, out_ecx), ((struct o_1018e8d0_1 *)pnx_callee_eax));
        }
        t11 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t10;
        edx = t11;
    }
    self->f_4 = ((struct o_1018e8d0_1 *)eax);
    *out_edx = (uint32_t)edx;
    t12 = (XI_AT(-16) FsLogPage_AllocBuffer((struct o_1018e1a0_0 *)((struct o_1018e8d0_1 *)eax), (*out_eax), (*out_edx), out_ecx, out_edx));
    t13 = (uint32_t)(*out_edx);
    if (self->f_c == 0)
    {
        ecx = (uintptr_t)self->f_c;
        edx = t13;
    }
    else
    {
        eax = t12;
        ecx = (uintptr_t)self->f_c;
        *out_edx = (uintptr_t)((struct o_1018eb00_v61 *)ecx)->f_0;
        t14 = ((struct o_1018eb00_v61 *)ecx)->f_0;
        XI_CALL_AT(-12, (uintptr_t)t14->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1018eb00_v61 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        self->f_c = 0;
        ecx = t15;
        edx = t16;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t17 = ((struct o_1018eb00_v74 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x64u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t18 = (uint32_t)(*out_edx);
    if (t17 == 0)
    {
        edx = t18;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t17;
        edx = t18;
        t19 = self->f_14;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t20 = (fsDrawString((struct o_1018e6f0_0 *)((struct o_1018eb00_v74 *)eax), t19, &pnx_callee_eax), ((struct o_1018eb00_v74 *)pnx_callee_eax));
        }
        t21 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t20;
        edx = t21;
    }
    self->f_c = ((struct o_1018eb00_v61 *)eax);
    if (g_10578158 != 0)
    {
        ecx = (uintptr_t)g_10578158;
        *out_eax = (uintptr_t)((struct o_1018eb00_v61 *)eax);
        *out_edx = (uint32_t)edx;
        t22 = (XI_AT(-16) CTkMsgWinData_CTkMsgWinData_reinit_lines((uintptr_t)((struct o_100024f0_v65 *)ecx), (*out_edx), reg_esi, out_ecx, out_edx));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
    if (g_1057815c != 0)
    {
        ecx = (uintptr_t)g_1057815c;
        *out_eax = eax;
        *out_edx = edx;
        t24 = (XI_AT(-16) CTkMsgWinData_CTkMsgWinData_reinit_lines((uintptr_t)((struct o_1018eb00_v100 *)ecx), (*out_edx), reg_esi, out_ecx, out_edx));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    if (g_10578160 != 0)
    {
        ecx = (uintptr_t)g_10578160;
        (CTkMsgWinData_fn_10127f00((struct o_10127f00_0 *)((struct o_10015510_v188 *)ecx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return 1u;
}

#undef FsBufferedLog_write_page_to_file
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_flush_all_pages(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsBufferedLog_flush_all_pages((struct o_1018eb00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
