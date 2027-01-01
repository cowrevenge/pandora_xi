/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258b00 */
#define XI_TYPED
#include "DmsgTextSubH_wraps_dtor_10258b00.h"
#include "XiString_dtor_1018d250.h"

uintptr_t DmsgTextSubH_wraps_dtor(struct o_10258b00_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    self->f_0 = (uintptr_t)c_1033ce9c;
    {
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        t1 = (XI_AT(-8) XiString_dtor((uintptr_t)(&self->p_10), reg_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        t3 = (XI_AT(-8) XiString_dtor((uintptr_t)(&self->p_4), reg_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    self->f_0 = (uintptr_t)c_1033ce88;
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubH_wraps_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) DmsgTextSubH_wraps_dtor((struct o_10258b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
