/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7e70 */
#define XI_TYPED
#include "CTkMenuResource_find_entry_101c7e70.h"

uintptr_t CTkMenuResource_find_entry(struct o_101c7e70_0 *self, uintptr_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((int32_t)self->f_8) <= 0)
    {
        goto L_101c7ea9;
    }
    edi = self->f_c;
    ebx = 0u;
L_101c7e86:;
    if (self->f_10->a_0[(int32_t)ebx].f_0 == 0xfffffffeu)
    {
        goto L_101c7e9c;
    }
    eax = (uintptr_t)self->f_10;
    *out_eax = (uintptr_t)((struct o_101c7e70_v1 *)eax);
    t1 = XI_CALL_AT(-16, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)edi);
    if (t1 != 0)
    {
        eax = t1;
        goto L_101c7eb2;
    }
L_101c7e9c:;
    if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_8))
    {
        ebx = ebx + 1u;
        edi = (uint32_t)edi + (uint32_t)self->f_4;
        goto L_101c7e86;
    }
L_101c7ea9:;
    return 0u;
L_101c7eb2:;
    t2 = self->f_14;
    self->f_10->a_0[(int32_t)ebx].f_0 = t2;
    t3 = self->f_14 + 1u;
    self->f_14 = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_find_entry(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuResource_find_entry((struct o_101c7e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
