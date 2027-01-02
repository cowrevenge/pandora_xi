/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102511d0 */
#define XI_TYPED
#include "StChannel_SetValue9C_102511d0.h"
#include "Mdl_GetEntryTable_1026f510.h"

uintptr_t StChannel_SetValue9C(uint32_t pnx_entry, struct o_102511d0_1 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_102511d0_4 *machine_esi, uintptr_t arg_0x4, float arg_0x8, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_102511d0_1 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_102511d0_1 *l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg_0x4;
#endif
    double d1;
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_102511db;
        case 2:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            goto E_102511ea;
        case 3:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            goto E_102511f4;
        case 4:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            goto E_102511fa;
        case 5:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_1025120f;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_esi;
    if (!(((struct o_102511d0_6 *)arg_0x4)->f_0_1 & 1u))
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
    }
    else
    {
        esi = arg_0x4;
    E_102511db:;
        l_c.f_0 = (uintptr_t)(&arg_at_4);
        l_10.f_0 = (uintptr_t)(&l_4);
        Mdl_GetEntryTable((struct o_10004ed0_0 *)(&l_4), (struct o_10004ed0_0 *)(&arg_at_4));
    E_102511ea:;
        if (((int32_t)((struct o_102511d0_v14 *)esi)->a_8[0].f_4) < 0)
        {
            loc_4 = (uintptr_t)l_4;
            loc_8 = l_8.f_0;
        }
        else
        {
            eax = ((struct o_102511d0_v14 *)esi)->a_8[0].f_4;
        E_102511f4:;
            if (((int32_t)eax) >= ((int32_t)arg_0x4))
            {
                loc_4 = (uintptr_t)l_4;
                loc_8 = l_8.f_0;
            }
            else
            {
            E_102511fa:;
                d1 = (double)arg_0x8;
                l_4->a_9c[(int32_t)((uint32_t)eax)].f_0 = (float)((float)d1);
                loc_4 = (uintptr_t)l_4;
                loc_8 = l_8.f_0;
            }
        }
    }
E_1025120f:;
    *out_esi = loc_8;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_SetValue9C(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) StChannel_SetValue9C(((a0) == 0x102511dbu ? 1u : (a0) == 0x102511eau ? 2u : (a0) == 0x102511f4u ? 3u : (a0) == 0x102511fau ? 4u : (a0) == 0x1025120fu ? 5u : 0u), (struct o_102511d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_102511d0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
