/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181590 */
#define XI_TYPED
#include "KO_LineCollision_PfPfiii_10181590_10181590.h"
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"

uintptr_t KO_LineCollision_PfPfiii_10181590(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_10054f80_0 *arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10056390_t3 *arg_0x8, struct o_10063160_0 *arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10181590_8 *in0_ecx = ((struct o_10181590_8 *)(*out_ecx));
    struct o_10181590_8 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) KO_LineCollision_PfPfiii_101693b0(0u, (uintptr_t)(&self->a_178[0]), (struct o_10052820_2 *)arg_0x4, (struct o_1004e360_1 *)arg_0x8, (struct o_10063180_0 *)arg_0xc, in_eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, reg_ebp, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_LineCollision_PfPfiii_10181590(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) KO_LineCollision_PfPfiii_10181590((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10054f80_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (struct o_10056390_t3 *)(uintptr_t)(a10), (struct o_10063160_0 *)(uintptr_t)(a11))))
