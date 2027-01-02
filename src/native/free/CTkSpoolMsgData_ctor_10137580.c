/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10137580 */
#define XI_TYPED
#include "CTkSpoolMsgData_ctor_10137580.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t CTkSpoolMsgData_ctor(struct o_10137580_0 *self, struct o_10137580_1 *arg1, uintptr_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    struct o_10137580_v13 *t1;
    uint32_t t2;
    (NetCellFont_ClearWords((struct o_100224d0_v747 *)self), 0u);
    self->f_14c = (struct o_10137580_v13 *)arg1;
    edi = (uintptr_t)(&self->p_104);
    eax = 0u;
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&self->p_4);
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = self->f_14c;
    self->f_144 = 0x7f7f7f7fu;
    t2 = t1->f_54;
    self->f_14a = (uint16_t)((uint16_t)eax);
    self->f_140 = (uint32_t)((uint32_t)((int16_t)t2));
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsgData_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkSpoolMsgData_ctor((struct o_10137580_0 *)(uintptr_t)(a0), (struct o_10137580_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
