/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5f30 */
#define XI_TYPED
#include "menu_global_state_routine_a_100e5f30.h"

uint32_t menu_global_state_routine_a(uint32_t pnx_entry, uintptr_t self, struct o_100e5f30_2 *arg3, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, struct o_10004f10_18 *machine_edi, uint32_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100e5f3f;
        case 2:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e5f48;
        case 3:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e5f4c;
        case 4:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e5f5a;
        case 5:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e5f67;
        case 6:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100e5f68;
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
    E_100e5f3f:;
        eax = g_104b1784;
        ecx = self;
        edx = in_edx;
        esi = 0u;
        edi = (uintptr_t)(&arg3->p_8);
    L_100e5f48:;
    E_100e5f48:;
        if (eax != 0u)
        {
        E_100e5f4c:;
            t1 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edi));
            XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)t1);
            t2 = (*out_ecx);
            eax = g_104b1784;
            ecx = t2;
        }
    E_100e5f5a:;
        if (((int32_t)(esi + 1u)) < ((int32_t)arg3->f_4))
        {
            edx = arg3->f_4;
            esi = esi + 1u;
            edi = (uint32_t)edi + 2u;
            goto L_100e5f48;
        }
        edx = arg3->f_4;
    E_100e5f67:;
    }
E_100e5f68:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_global_state_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) menu_global_state_routine_a(((a0) == 0x100e5f3fu ? 1u : (a0) == 0x100e5f48u ? 2u : (a0) == 0x100e5f4cu ? 3u : (a0) == 0x100e5f5au ? 4u : (a0) == 0x100e5f67u ? 5u : (a0) == 0x100e5f68u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100e5f30_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
