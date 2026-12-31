/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a4e0 */
#define XI_TYPED
#include "DmsgCodeNode_deleting_dtor_o_1025a4e0.h"
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

uintptr_t DmsgCodeNode_deleting_dtor_o(struct o_10259e50_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    self->f_0 = (uintptr_t)c_1033ced8;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)((XI_AT(-8) XiString_dtor((uintptr_t)(&self->p_c), eax, out_ecx, out_edx, &pnx_callee_esi)), 0u));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    self->f_0 = (uintptr_t)c_1033cecc;
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | ((uint8_t)arg1);
        ecx = t2;
        edx = t3;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgCodeNode_deleting_dtor_o(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgCodeNode_deleting_dtor_o((struct o_10259e50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
