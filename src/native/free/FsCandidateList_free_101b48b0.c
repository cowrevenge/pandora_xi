/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b48b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateList_free_101b48b0.h"
#include "operator_delete_10311bf0.h"

void FsCandidateList_free(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))))(ecx, 3u);
            t3 = machine_edx;
            eax = t2;
            edx = t3;
        }
        t4 = xi_ld32(self + (8664));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(t4, machine_eax);
        t5 = machine_edx;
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
