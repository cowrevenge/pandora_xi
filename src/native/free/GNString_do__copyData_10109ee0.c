/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_do__copyData_10109ee0.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_decode_copy_10109e50.h"

void GNString_do__copyData(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (4));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    GNString__copyData(XI_CAST(unsigned char *, arg1), eax, 0u, eax, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    *out_eax = arg2;
    t2 = GNString_decode_copy(XI_CAST(unsigned char *, arg1), arg2, t1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}
