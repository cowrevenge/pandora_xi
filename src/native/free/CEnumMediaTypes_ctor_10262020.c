/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262020 */
#define XI_TYPED
#include "CEnumMediaTypes_ctor_10262020.h"

uintptr_t CEnumMediaTypes_ctor(uint32_t pnx_entry, struct o_10262020_1 *self, uintptr_t arg1, struct o_10262020_3 *arg2, uintptr_t in_esi, struct o_10262020_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1026204f;
        case 2:
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10262060;
        default:
            break;
    }
E_10262020:;
    self->f_8 = (struct o_1000c050_v3 **)arg1;
    self->f_4 = 0u;
    self->f_10 = 1u;
    self->f_0 = (uintptr_t)c_10340780;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10262020_2 *)arg1)->f_c->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10262020_2 *)arg1)->f_c, (uintptr_t)(arg1 + 0xcu));
    if (arg2 != 0)
    {
        goto L_10262060;
    }
E_1026204f:;
    *out_eax = (uintptr_t)arg2;
    t1 = XI_CALL_AT(-4, (uintptr_t)(*self->f_8)->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self->f_8);
    self->f_c = t1;
    *out_esi = in_esi;
    return (uintptr_t)self;
L_10262060:;
E_10262060:;
    t2 = arg2->f_4;
    self->f_4 = t2;
    t3 = arg2->f_c;
    self->f_c = t3;
    *out_esi = in_esi;
    return (uintptr_t)self;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumMediaTypes_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CEnumMediaTypes_ctor(((a0) == 0x1026204fu ? 1u : (a0) == 0x10262060u ? 2u : 0u), (struct o_10262020_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10262020_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10262020_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
