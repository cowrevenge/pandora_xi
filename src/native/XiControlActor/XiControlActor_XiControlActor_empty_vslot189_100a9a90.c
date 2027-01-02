/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9a90 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot189_100a9a90.h"

uintptr_t XiControlActor_XiControlActor_empty_vslot189(struct o_100a9a30_0 *self, uint32_t arg1, uint32_t arg3, uint32_t in_esi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = arg_0x8;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_100a9a30_v3 *t2;
    struct o_100a9a30_t3 *t3;
    uintptr_t t4;
    struct o_100a9a30_v10 *t5;
    struct o_100a9a30_v3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    l_4.f_0 = in_esi;
    t1 = arg_0x8;
    arg_0x8 = t1;
    l_8.f_0 = (uintptr_t)(&arg_at_8);
    l_c.f_0 = 1u;
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_edx = (uintptr_t)self->f_0;
    t2 = self->f_0;
    t3 = (struct o_100a9a30_t3 *)XI_CALL_AT(-4, (uintptr_t)t2->f_3e4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)(&arg_at_8));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t3;
        t5 = ((struct o_100a9a30_t3 *)eax)->f_c;
        ((struct o_100a9a30_t3 *)eax)->f_4 = arg3;
        l_8.f_0 = (uintptr_t)((struct o_100a9a30_t3 *)eax);
        t5->f_c = 0xbu;
        ((struct o_100a9a30_t3 *)eax)->f_c->f_20->f_e = (uint16_t)((uint16_t)arg1);
        ((struct o_100a9a30_t3 *)eax)->f_3 = (uint8_t)0u;
        *out_eax = (uintptr_t)((struct o_100a9a30_t3 *)eax);
        *out_edx = (uintptr_t)self->f_0;
        t6 = self->f_0;
        t7 = XI_CALL_AT(-4, (uintptr_t)t6->a_0[5].f_68_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100a9a30_t3 *)eax));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_8
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot189(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) XiControlActor_XiControlActor_empty_vslot189((struct o_100a9a30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
