/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326f2b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_logic_error_raise_10326f2b.h"
#include "free_CxxThrowException_10315aae_10315aae.h"
#include "std_logic_error_copy_ctor_10326fa1.h"
#include "std_logic_error_dtor_10326f48.h"

void std_logic_error_raise(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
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
    case 0x10326f3au: ecx = in_ecx; edx = machine_edx; goto E_10326f3a;
    default: break;
    }
E_10326f2b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-32)));

    std_logic_error_copy_ctor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, edx, 0u, 0u, edx, &pnx_callee_edx);
    t1 = in_ecx;
    t2 = machine_edx;
    ecx = t1;
    edx = t2;
E_10326f3a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1034cad8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));

    t3 = free_CxxThrowException_10315aae(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x1034cad8u, in_ebp, in_ecx, in_edi, edx, in_esi, in_edi, edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x1034cad8u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = in_ecx;
    t5 = machine_edx;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = t5;
    std_logic_error_dtor(XI_CAST(unsigned char *, t4), 0u, t5, 0u, 0u, t5, (uint32_t *)(uintptr_t)(out_edx)); return;
}
