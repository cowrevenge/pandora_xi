/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_flush_and_free_page_1018e780.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsBufferedLog_flush_and_free_page(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld8(self + (84)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (84));
        edx = in_edx;
        ebx = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
L_1018e792: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (FsBufferedLog_write_page_to_file(0u, XI_CAST(unsigned char *, esi), ebx, edi, edx, esi, ebx, edi, esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            operator_delete(esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t4 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
            edx = t4;
        }
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld8(self + (84)))
        {
            eax = xi_ld8(self + (84));
            ebx = ebx + 1u;
            edi = edi + 4u;
            goto L_1018e792;
        }
    }
    xi_st8(self + (96), (uint8_t)(0u));
    return 1u;
    return eax;
}
