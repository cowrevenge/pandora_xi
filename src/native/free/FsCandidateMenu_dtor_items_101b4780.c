/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu_dtor_items_101b4780.h"
#include "FsCSKLogicSubA_vector_deleting_dtor_shared_step_101b4610.h"
#include "FsCandidateList_free_101b48b0.h"

void FsCandidateMenu_dtor_items(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x103379c4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((FsCandidateList_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_eax, in_edx, in_eax, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3c8u);
    edx = 0x3cu;
L_101b479a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t2 = (FsCSKLogicSubA_vector_deleting_dtor_shared_step(XI_CAST(uint32_t *, ecx - 0x10u)), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t4 != 1u)
    {
        eax = t2;
        ecx = t3;
        edx = t4 - 1u;
        goto L_101b479a;
    }
    return;
}
