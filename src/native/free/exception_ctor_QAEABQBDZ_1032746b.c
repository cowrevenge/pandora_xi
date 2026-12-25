/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032746b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_ctor_QAEABQBDZ_1032746b.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"

uint32_t exception_ctor_QAEABQBDZ(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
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
    uint32_t t6;
    uint32_t t7;
    xi_st32(self + (0), (uint32_t)(0x1034b4c8u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = fn_10317480(t1, in_eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = t2 + 1u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = Allocator_Generic(t2 + 1u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t5));
    if (t5 != 0u)
    {
        eax = t5;
        ecx = t1;
        edx = t6;
        *out_edi = arg1;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), eax, eax, 0u, edx, (pnx_esp - 0x10u), &pnx_callee_edi);
    }
    xi_st32(self + (8), (uint32_t)(1u));
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
