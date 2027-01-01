/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8a20 */
#define XI_TYPED
#include "net_socket_set_nonblocking_with_callback_100d8a20.h"

void net_socket_set_nonblocking_with_callback(uint32_t pnx_entry, struct o_100d8a20_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8a29;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8a38;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8a3c;
        case 4:
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8a77;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8a7c;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8a81;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8a8e;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8a8f;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_100d8a29:;
        t1 = arg1->f_46c;
        *out_eax = t1;
        t2 = XI_CALL_AT(-4, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
        eax = t2;
    E_100d8a38:;
        if (eax == 0)
        {
        E_100d8a3c:;
            arg1->f_18 = arg3;
            arg1->f_1c = arg2;
            arg1->f_28 = (uint16_t)0x10u;
            arg1->f_2a = (uint8_t)0x80u;
            arg1->f_2b = (uint8_t)0x10u;
            arg1->f_2c = (uint16_t)0u;
            arg1->f_2e = (uint16_t)0u;
            arg1->f_20 = 0x10u;
            arg1->f_24 = 0x46465849u;
            if (arg3 == 0)
            {
                eax = arg3;
                edx = 0x10u;
            }
            else
            {
            E_100d8a77:;
                *out_eax = arg3;
                *out_edx = 0x10u;
                t3 = XI_CALL_AT(-8, (uintptr_t)arg3, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)(&arg1->f_20), (uintptr_t)0x10u);
                t4 = (uint32_t)(*out_edx);
                eax = t3;
                edx = t4;
            E_100d8a7c:;
                arg1->f_20 = eax;
            }
        E_100d8a81:;
            t5 = arg1->f_46c;
            XI_CALL_AT(-8, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
        E_100d8a8e:;
        }
    }
E_100d8a8f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_socket_set_nonblocking_with_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) net_socket_set_nonblocking_with_callback(((a0) == 0x100d8a29u ? 1u : (a0) == 0x100d8a38u ? 2u : (a0) == 0x100d8a3cu ? 3u : (a0) == 0x100d8a77u ? 4u : (a0) == 0x100d8a7cu ? 5u : (a0) == 0x100d8a81u ? 6u : (a0) == 0x100d8a8eu ? 7u : (a0) == 0x100d8a8fu ? 8u : 0u), (struct o_100d8a20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
