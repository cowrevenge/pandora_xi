/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "file_request_list_cancel_and_free_101c5950.h"
#include "XiFileManager_isReadingFileCB_101c4a20.h"
#include "operator_delete_10311bf0.h"

void file_request_list_cancel_and_free(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
        ebx = 0u;
        edi = 0u;
L_101c5960: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(self + (0)))) != 0u)
        {
            eax = edi + xi_ld32(self + (0));
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            t3 = xi_ld32(self + (4));
            *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = XiFileManager_isReadingFileCB((XI_GLOBAL(uint32_t, 0x10662dccu)), (pnx_sp0_src - 0x1cu), t3, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_edx);
            edx = t4;
        }
        if (ebx + 1u < xi_ld32(self + (8)))
        {
            ebx = ebx + 1u;
            edi = edi + 0x10u;
            goto L_101c5960;
        }
        eax = xi_ld32(self + (8));
    }
    t5 = xi_ld32(self + (0));
    xi_st32(self + (8), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = operator_delete(t5, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    xi_st32(self + (0), (uint32_t)(0u));
    return;
}
