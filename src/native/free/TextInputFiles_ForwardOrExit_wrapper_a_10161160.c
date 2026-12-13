/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ForwardOrExit_wrapper_a_10161160.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "operator_delete_10311bf0.h"

void TextInputFiles_ForwardOrExit_wrapper_a(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = operator_delete(eax, in_eax);
        t2 = in_ecx;
        t3 = machine_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = Allocator_Generic(0x880u, in_eax, edx, &pnx_callee_edx);
    t5 = machine_edx;
    xi_st32(self + (28), (uint32_t)(t4));
    TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), 0x5eu, t4, 0x880u, 0u, eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    return;
}
