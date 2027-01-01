/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200160 */
#define XI_TYPED
#include "YkNetData_set_callback_10200160.h"

uintptr_t YkNetData_set_callback(struct o_10200160_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, struct o_10004eb0_0 *arg3, uintptr_t in_df)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_101ff1c0_v23 *t1;
    uintptr_t t2;
    self->f_18 = arg1;
    self->f_14 = arg4;
    self->f_1c = arg2;
    t1 = self->f_0;
    esi = (uintptr_t)arg3;
    edi = (uintptr_t)(&self->p_20);
    ecx = 0x12u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    reg_eax = (uintptr_t)self;
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t2;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkNetData_set_callback(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) YkNetData_set_callback((struct o_10200160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10004eb0_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
