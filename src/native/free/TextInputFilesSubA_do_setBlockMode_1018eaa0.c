/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018eaa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFilesSubA_do_setBlockMode_1018eaa0.h"
#include "FsBufferedLog_flush_pages_to_file_1018e8d0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "operator_delete_10311bf0.h"

void TextInputFilesSubA_do_setBlockMode(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    xi_st32(self + (0), (uint32_t)(0x103368d0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FsBufferedLog_setBlockMode((uint32_t)(uintptr_t)(self), 1u), 0u);
    t1 = (*out_edx);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        edx = t1;
    }
    else
    {
        eax = xi_ld32(self + (4));
        edx = t1;
        if (xi_ld32(self + (12)) != 0u)
        {
            ecx = xi_ld32(self + (12));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t2 = FsBufferedLog_flush_pages_to_file(XI_CAST(unsigned char *, ecx), eax, 0u, eax, 0u, in_ebx, edi, edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    if (xi_ld32(self + (4)) != 0u)
    {
        edi = xi_ld32(self + (4));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = (FsBufferedLog_write_page_to_file(0u, XI_CAST(unsigned char *, edi), in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        operator_delete(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t7 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(0u));
        edx = t7;
    }
    if (xi_ld32(self + (12)) != 0u)
    {
        ecx = xi_ld32(self + (12));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        xi_st32(self + (12), (uint32_t)(0u));
    }
    return;
}
