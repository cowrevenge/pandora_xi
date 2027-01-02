/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5e80 */
#define XI_TYPED
#include "menu_global_state_routine_100e5e80.h"

uint32_t menu_global_state_routine(uint32_t pnx_entry, struct o_100e5e80_1 *arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, struct o_10005a40_v6162 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100e5e8f;
        case 2:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5e94;
        case 3:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5e99;
        case 4:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5ea1;
        case 5:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5ea6;
        case 6:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5eac;
        case 7:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5eb4;
        case 8:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5ebd;
        case 9:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5ebf;
        case 10:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5ec4;
        case 11:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5ecd;
        case 12:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5ed3;
        case 13:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5ee0;
        case 14:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100e5ee2;
        default:
            break;
    }
    if (arg3->f_4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg3->f_4;
        edx = in_edx;
    }
    else
    {
    E_100e5e8f:;
        edx = in_edx;
        ebx = in_ebx;
        ebp = 0u;
        esi = (uintptr_t)(&arg3->p_8);
    L_100e5e94:;
    E_100e5e94:;
        if ((*((uint8_t *)esi)) != 0u)
        {
        E_100e5e99:;
            eax = (uintptr_t)(&arg3->p_48);
            ecx = 0u;
            edx = (edx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
        L_100e5ea1:;
        E_100e5ea1:;
            if (((uint8_t)edx) != ((struct o_1005e290_0 *)eax)->f_1)
            {
                goto L_100e5eb4;
            }
        E_100e5ea6:;
            if (((struct o_100d9950_0 *)esi)->f_0 != (*((uint8_t *)eax)))
            {
                ebx = (ebx & 0xffffff00u) | ((struct o_100d9950_0 *)esi)->f_0;
                goto L_100e5eb4;
            }
            ebx = (ebx & 0xffffff00u) | ((struct o_100d9950_0 *)esi)->f_0;
        E_100e5eac:;
            if (((struct o_100d9950_0 *)esi)->f_2 == ((struct o_1003ebf0_v275 *)eax)->f_2)
            {
                ebx = (ebx & 0xffffff00u) | ((struct o_100d9950_0 *)esi)->f_2;
                goto L_100e5ebf;
            }
            ebx = (ebx & 0xffffff00u) | ((struct o_100d9950_0 *)esi)->f_2;
        L_100e5eb4:;
        E_100e5eb4:;
            if (((int32_t)(ecx + 1u)) < 16)
            {
                eax = (uint32_t)eax + 4u;
                ecx = ecx + 1u;
                goto L_100e5ea1;
            }
            ecx = ecx + 1u;
        E_100e5ebd:;
        L_100e5ec4:;
        E_100e5ec4:;
            if (g_104b177c != 0u)
            {
                eax = g_104b177c;
            E_100e5ecd:;
                *out_edx = edx;
                XI_CALL_AT(-16, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)esi);
                t1 = (uint32_t)(*out_edx);
                edx = t1;
            }
        }
    L_100e5ed3:;
    E_100e5ed3:;
        if (((int32_t)(ebp + 1u)) < ((int32_t)arg3->f_4))
        {
            ebp = ebp + 1u;
            esi = (uint32_t)esi + 4u;
            goto L_100e5e94;
        }
        eax = arg3->f_4;
    E_100e5ee0:;
    }
E_100e5ee2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e5ebf:;
E_100e5ebf:;
    if (((int32_t)ecx) < 16)
    {
        goto L_100e5ed3;
    }
    goto L_100e5ec4;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) menu_global_state_routine(((a0) == 0x100e5e8fu ? 1u : (a0) == 0x100e5e94u ? 2u : (a0) == 0x100e5e99u ? 3u : (a0) == 0x100e5ea1u ? 4u : (a0) == 0x100e5ea6u ? 5u : (a0) == 0x100e5eacu ? 6u : (a0) == 0x100e5eb4u ? 7u : (a0) == 0x100e5ebdu ? 8u : (a0) == 0x100e5ebfu ? 9u : (a0) == 0x100e5ec4u ? 10u : (a0) == 0x100e5ecdu ? 11u : (a0) == 0x100e5ed3u ? 12u : (a0) == 0x100e5ee0u ? 13u : (a0) == 0x100e5ee2u ? 14u : 0u), (struct o_100e5e80_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (struct o_10005a40_v6162 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
