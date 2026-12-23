/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOcclusionMng_ctor_alt_1006c1e0.h"
#include "CAcc_ctor_alt_1000cff0.h"

void CMoOcclusionMng_ctor_alt(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1032c1a0u));
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (24));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t2 = (*out_edx);
        xi_st32(self + (24), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CAcc_ctor_alt((unsigned char *)(uintptr_t)(uintptr_t)(self + 8u), edx, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
