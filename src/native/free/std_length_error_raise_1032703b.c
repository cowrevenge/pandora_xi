/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032703b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_length_error_raise_1032703b.h"
#include "free_CxxThrowException_10315aae_10315aae.h"
#include "std_length_error_copy_ctor_10327074.h"
#include "std_length_error_deleting_dtor_10327058.h"

uint32_t std_length_error_raise(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x1032704au: ecx = (*out_ecx); edx = (*out_edx); goto E_1032704a;
    default: break;
    }
E_1032703b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    *out_eax = (uint32_t)(uintptr_t)((std_length_error_copy_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1032704a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1034ca68u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t3 = free_CxxThrowException_10315aae(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1034ca68u, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1034ca68u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = t5;
    std_length_error_deleting_dtor(t4, t5, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return (*out_eax);
}
