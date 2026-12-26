/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_return_true_indirect_a_wrapper_shared_step_10065d60.h"
#include "game_return_true_indirect_a_wrapper_shared_step_step_script_error_undefined_label_shared_step_10065bd0.h"

void game_return_true_indirect_a_wrapper_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10065d88u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10065d88;
    case 0x10065d8bu: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10065d8b;
    default: break;
    }
E_10065d60:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (game_return_true_indirect_a_wrapper_shared_step_step_script_error_undefined_label_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 8u), arg1, (uint32_t)(uintptr_t)(xi_ld32(self + (0))), arg2, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = arg2 + xi_ld32(self + (0));
    t2 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(t1));
    if ((int32_t)t1 > (int32_t)t2)
    {
        eax = t1;
E_10065d88:
        xi_st32(self + (4), (uint32_t)(eax));
    }
E_10065d8b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
