/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "file_request_list_cancel_and_free_101c5950.h"
#include "XiFileManager_isReadingFileCB_101c4a20.h"
#include "operator_delete_10311bf0.h"

void file_request_list_cancel_and_free(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
        ebx = 0u;
        edi = 0u;
L_101c5960: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))))) != 0u)
        {
            eax = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t1 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            t2 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            *out_edx = t2;
            { xi_st32(pnx_sp0 + (-20), (uint32_t)(t2)); xi_st32(pnx_sp0 + (-16), (uint32_t)(t1)); reg_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); XiFileManager_isReadingFileCB((*out_eax), (pnx_sp0_src - 0x1cu), t3, &reg_ecx, out_edx); }
            t4 = (*out_edx);
            edx = t4;
        }
        if (ebx + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
        {
            ebx = ebx + 1u;
            edi = edi + 0x10u;
            goto L_101c5960;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    operator_delete(t5, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0u));
    return;
}
