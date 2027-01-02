/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e780 */
#define XI_TYPED
#include "FsBufferedLog_flush_and_free_page_1018e780.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsBufferedLog_flush_and_free_page(struct o_1018e780_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    struct o_1018e780_v6 **edi;
    uintptr_t edx;
    struct o_1018e780_v6 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_54 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_54;
        edx = in_edx;
        ebx = 0u;
        edi = &self->a_4[0];
    L_1018e792:;
        if ((*edi) != 0)
        {
            esi = *edi;
            *out_eax = eax;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t1 = ((XI_AT(-20) FsBufferedLog_write_page_to_file(0u, (struct o_1018e0e0_1 *)esi, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, (struct o_1018e0e0_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            (XI_AT(-24) operator_delete((uintptr_t)esi, &pnx_callee_eax, out_ecx));
            t4 = (*out_edx);
            *edi = 0;
            edx = t4;
        }
        if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_54))
        {
            eax = self->f_54;
            ebx = ebx + 1u;
            edi = edi + (1);
            goto L_1018e792;
        }
    }
    self->f_60 = (uint8_t)0u;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_flush_and_free_page(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsBufferedLog_flush_and_free_page((struct o_1018e780_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
