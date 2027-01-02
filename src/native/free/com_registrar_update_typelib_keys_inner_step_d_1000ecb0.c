/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ecb0 */
#define XI_TYPED
#include "com_registrar_update_typelib_keys_inner_step_d_1000ecb0.h"

void com_registrar_update_typelib_keys_inner_step_d(uint32_t pnx_entry, struct o_10005a40_v6732 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, struct o_10005a40_v6732 *machine_esi, uint32_t arg_0x18, struct o_10001520_v178 *arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_18 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (24)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
    struct o_10001520_v178 arg_at_18;
    arg_at_18.f_0_4 = arg_0x18;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000ecec;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000ecf4;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000ecfa;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000ecfe;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000ed04;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1000ed0b;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_1000ed11;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_1000ed17;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = (uintptr_t)(&arg_at_18);
    l_10.f_0 = (uintptr_t)(&l_4);
    t1 = arg_0x18;
    l_14.f_0 = t1;
    l_18.f_0 = arg5;
    l_1c.f_0 = arg4;
    l_20.f_0 = arg3;
    l_24.f_0 = 0u;
    l_28.f_0 = arg2;
    l_2c.f_0 = arg1;
    l_4 = 0u;
    *out_eax = arg2;
    *out_edx = arg3;
    t2 = XI_CALL_AT(-8, (uintptr_t)g_10329020, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 9u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)t1, (uintptr_t)(&l_4), (uintptr_t)(&arg_at_18));
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_1000ecec:;
    if (arg_0x1c != 0)
    {
        ecx = (uintptr_t)arg_0x1c;
    E_1000ecf4:;
        t4 = arg_0x18;
        ((struct o_100013c0_t3 *)ecx)->f_0 = t4;
        edx = t4;
    }
E_1000ecfa:;
    if (eax != 0)
    {
        loc_4 = 0u;
        loc_8 = in_esi;
    }
    else
    {
    E_1000ecfe:;
        if (self->f_0 == 0)
        {
            loc_4 = 0u;
            loc_8 = in_esi;
        }
        else
        {
            ecx = self->f_0;
        E_1000ed04:;
            l_c.f_0 = ecx;
            XI_CALL_AT(-8, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
        E_1000ed0b:;
            self->f_0 = 0u;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
        }
    E_1000ed11:;
        self->f_0 = loc_4;
    }
E_1000ed17:;
    *out_esi = loc_8;
    return;
}

#undef arg_at_18
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_registrar_update_typelib_keys_inner_step_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) com_registrar_update_typelib_keys_inner_step_d(((a0) == 0x1000ececu ? 1u : (a0) == 0x1000ecf4u ? 2u : (a0) == 0x1000ecfau ? 3u : (a0) == 0x1000ecfeu ? 4u : (a0) == 0x1000ed04u ? 5u : (a0) == 0x1000ed0bu ? 6u : (a0) == 0x1000ed11u ? 7u : (a0) == 0x1000ed17u ? 8u : 0u), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (a10), (struct o_10001520_v178 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
