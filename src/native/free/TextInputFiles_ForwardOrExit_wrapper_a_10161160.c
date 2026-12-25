/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ForwardOrExit_wrapper_a_10161160.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "operator_delete_10311bf0.h"

void TextInputFiles_ForwardOrExit_wrapper_a(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld32(self + (28));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (28));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = Allocator_Generic(0x880u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(self + (28), (uint32_t)(t4));
    TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), 0x5eu, t4, 0x880u, 0u, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
}
