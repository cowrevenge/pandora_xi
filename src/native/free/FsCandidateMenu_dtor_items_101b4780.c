/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu_dtor_items_101b4780.h"
#include "FsCSKLogicSubA_vector_deleting_dtor_shared_step_101b4610.h"
#include "FsCandidateList_free_101b48b0.h"

void FsCandidateMenu_dtor_items(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x103379c4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((FsCandidateList_free((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_eax, in_edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3c8u);
    edx = 0x3cu;
L_101b479a: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (FsCSKLogicSubA_vector_deleting_dtor_shared_step(XI_CAST(uint32_t *, ecx - 0x10u)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t4 != 1u)
    {
        eax = t2;
        ecx = t3;
        edx = t4 - 1u;
        goto L_101b479a;
    }
    return;
}
