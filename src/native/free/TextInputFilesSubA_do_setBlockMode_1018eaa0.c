/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018eaa0 */
#define XI_TYPED
#include "TextInputFilesSubA_do_setBlockMode_1018eaa0.h"
#include "FsBufferedLog_flush_pages_to_file_1018e8d0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "operator_delete_10311bf0.h"

void TextInputFilesSubA_do_setBlockMode(struct o_1018e9f0_0 *self, uintptr_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_1018eaa0_v8 *ecx;
    struct o_1018e8d0_1 *edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    self->f_0 = (uintptr_t)c_103368d0;
    *out_edx = in_edx;
    FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)self, 1u);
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
            *out_eax = (uintptr_t)((struct o_1018e8d0_1 *)eax);
            *out_edx = (uint32_t)edx;
            t2 = (XI_AT(-12) FsBufferedLog_flush_pages_to_file((uintptr_t)ecx, ((struct o_1018e8d0_1 *)eax), 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    if (self->f_4 != 0)
    {
        edi = self->f_4;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-12) FsBufferedLog_write_page_to_file(0u, (struct o_1018e0e0_1 *)edi, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, (struct o_1018e0e0_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        (XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t7 = (*out_edx);
        self->f_4 = 0;
        edx = t7;
    }
    if (self->f_c != 0)
    {
        ecx = self->f_c;
        XI_CALL_AT(-4, (uintptr_t)ecx->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_c = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFilesSubA_do_setBlockMode(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) TextInputFilesSubA_do_setBlockMode((struct o_1018e9f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
