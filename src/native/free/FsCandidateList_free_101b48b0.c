/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b48b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateList_free_101b48b0.h"
#include "operator_delete_10311bf0.h"

void FsCandidateList_free(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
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
    if (xi_ld8(self + (8672)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (8672));
        if (xi_ld32(self + (8656)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(self + (8656));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            *out_edx = in_edx;
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 3u);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
        t4 = xi_ld32(self + (8664));
        pnx_esp = pnx_sp0_src - 0x8u;
        operator_delete(t4, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        t5 = (*out_edx);
        edx = t5;
    }
    xi_st8(self + (8672), (uint8_t)(0u));
    xi_st32(self + (8652), (uint32_t)(0u));
    xi_st32(self + (4), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3c8u);
    eax = 0u;
    ecx = 0x780u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    *out_edx = edx;
    return;
}
