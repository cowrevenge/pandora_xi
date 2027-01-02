/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbd20 */
#define XI_TYPED
#include "nt_global_state_routine_100dbd20.h"

uint32_t nt_global_state_routine(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = arg3;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dbd20_4 *)(*out_ecx));
            goto E_100dbd29;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dbd20_4 *)(*out_ecx));
            goto E_100dbd2c;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dbd20_4 *)(*out_ecx));
            goto E_100dbd3c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dbd20_4 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100dbd3f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dbd20_4 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100dbd85;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dbd20_4 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100dbd88;
        default:
            break;
    }
    if (g_10492db4 != 0)
    {
        eax = g_10492db4;
        goto L_100dbd2c;
    }
    eax = g_10492db4;
E_100dbd29:;
    return (uint32_t)eax & 0xffffff00u;
L_100dbd2c:;
E_100dbd2c:;
    if (((int32_t)((struct o_100dbd20_v16 *)eax)->f_2ee0) < 2999)
    {
        goto L_100dbd3f;
    }
E_100dbd3c:;
    return (uint32_t)eax & 0xffffff00u;
L_100dbd3f:;
E_100dbd3f:;
    l_4.f_0 = (uintptr_t)(&arg_at_c);
    l_8.f_0 = 0u;
    l_c.f_0 = arg3;
    l_10.f_0 = arg2;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    *out_eax = arg3;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)0u, (uintptr_t)(&arg_at_c));
    ((struct o_100dbc70_v6 *)g_10492db4)->a_0[((struct o_100dbc70_v6 *)g_10492db4)->f_2ee0] = t1;
    t2 = ((uint32_t)t1 & 0xffffff00u) | ((struct o_100dbc70_v6 *)g_10492db4)->f_2ee0;
    if (((struct o_100dbc70_v6 *)g_10492db4)->a_0[(uint8_t)t2] != 0)
    {
        eax = t2;
        ecx = g_10492db4;
        edx = (uint8_t)t2;
        goto L_100dbd88;
    }
    eax = t2;
    edx = (uint8_t)t2;
E_100dbd85:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100dbd88:;
E_100dbd88:;
    ((struct o_100dbd20_v16 *)ecx)->f_2ee0 = (uint8_t)((uint8_t)(((uint8_t)eax) + 1u));
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_global_state_routine(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) nt_global_state_routine(((a0) == 0x100dbd29u ? 1u : (a0) == 0x100dbd2cu ? 2u : (a0) == 0x100dbd3cu ? 3u : (a0) == 0x100dbd3fu ? 4u : (a0) == 0x100dbd85u ? 5u : (a0) == 0x100dbd88u ? 6u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
