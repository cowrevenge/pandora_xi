/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d190 */
#define XI_TYPED
#include "FDtHist_do_CurNode_1010d190.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtHist_addNode_1010d3e0.h"

uintptr_t FDtHist_do_CurNode(struct o_1010d090_0 *self, struct o_100013c0_t3 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_1010d190_v6 *eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_1010d190_v6 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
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
    self->f_34 = (uintptr_t)(&self->f_38);
    self->f_24 = (uintptr_t)c_10332e8c;
    self->f_28_1 = (uint8_t)1u;
    self->f_3c = (struct o_10074e60_v26 *)(&self->f_2c);
    self->f_2a_2 = (uint16_t)0u;
    self->f_44 = (uint16_t)0u;
    self->f_48 = (uint16_t)0u;
    self->f_46 = (uint16_t)0u;
    self->f_0 = arg1->f_0;
    *out_edx = (in_edx & 0xffffff00u) | 1u;
    t1 = arg1->f_0;
    {
        pnx_callee_eax = reg_eax;
        t2 = (FDtHist_CurNode((struct o_1010d220_0 *)arg1, &pnx_callee_eax), ((struct o_1010d190_v6 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    if (t2 == 0)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        t4 = eax->f_4;
        *out_edx = edx;
        (XI_AT(-20) FDtHist_addNode((struct o_1010d3e0_0 *)self, t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx));
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_do_CurNode(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtHist_do_CurNode((struct o_1010d090_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
