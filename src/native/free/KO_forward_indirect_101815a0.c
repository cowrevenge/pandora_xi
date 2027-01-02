/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101815a0 */
#define XI_TYPED
#include "KO_forward_indirect_101815a0.h"
#include "KO_forward_indirect_step_LineCollision_PfPfiii_101693b0_10168ff0.h"

uintptr_t KO_forward_indirect(struct o_10181590_8 *self, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_10054f80_0 *arg_0x4, struct o_10056390_t3 *arg_0x8, struct o_10063160_0 *arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    return (XI_AT(0) KO_forward_indirect_step_LineCollision_PfPfiii_101693b0(0u, (struct o_10168ff0_1 *)(&self->a_178[0]), (uintptr_t)arg_0xc, in_eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, (struct o_10168ff0_1 *)reg_ebx, (struct o_10056390_t3 *)reg_edi, (struct o_10054f80_0 *)reg_esi, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_forward_indirect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) KO_forward_indirect((struct o_10181590_8 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10054f80_0 *)(uintptr_t)(a9), (struct o_10056390_t3 *)(uintptr_t)(a10), (struct o_10063160_0 *)(uintptr_t)(a11))))
