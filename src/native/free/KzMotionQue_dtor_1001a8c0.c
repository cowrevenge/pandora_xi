/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001a8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQue_dtor_1001a8c0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KzQue_dtor_1001b510.h"

void KzMotionQue_dtor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(self + (52));
    xi_st32(self + (0), (uint32_t)(0x1032a1c0u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    KzQue_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
