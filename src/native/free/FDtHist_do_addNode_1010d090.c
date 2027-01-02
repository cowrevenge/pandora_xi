/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d090 */
#define XI_TYPED
#include "FDtHist_do_addNode_1010d090.h"
#include "FDtHist_addNode_1010d3e0.h"

uintptr_t FDtHist_do_addNode(struct o_1010d090_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    self->f_c = 0u;
    self->f_14 = 0u;
    self->f_10 = 0u;
    self->f_18 = 0u;
    self->f_20 = 0u;
    self->f_1c = 0;
    self->f_1c = (struct o_10074e60_v26 *)(&self->f_c);
    self->f_14 = (uintptr_t)(&self->f_18);
    self->f_4 = (uintptr_t)c_10332e88;
    self->f_8_1 = (uint8_t)1u;
    self->f_a_2 = (uint16_t)0u;
    self->f_2c = 0u;
    self->f_34 = 0u;
    self->f_30 = 0u;
    self->f_38 = 0u;
    self->f_40 = 0u;
    self->f_3c = 0;
    self->f_3c = (struct o_10074e60_v26 *)(&self->f_2c);
    self->f_34 = (uintptr_t)(&self->f_38);
    self->f_24 = (uintptr_t)c_10332e8c;
    self->f_28_1 = (uint8_t)1u;
    self->f_2a_2 = (uint16_t)0u;
    self->f_0 = arg1;
    self->f_44 = (uint16_t)0u;
    self->f_48 = (uint16_t)0u;
    self->f_46 = (uint16_t)0u;
    *out_edx = arg2;
    (XI_AT(-16) FDtHist_addNode((struct o_1010d3e0_0 *)self, arg2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_do_addNode(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtHist_do_addNode((struct o_1010d090_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
