/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8ee0 */
#define XI_TYPED
#include "net_global_state_routine_100d8ee0.h"

uintptr_t net_global_state_routine(uint32_t pnx_entry, void *self, struct o_100d8ee0_2 *arg1, struct o_1007fcc0_v751 *arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8ef3;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f02;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f0a;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f14;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f3e;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f46;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f4d;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f67;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f70;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f75;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f90;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f92;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d8f9f;
        default:
            break;
    }
    if (arg1 == 0)
    {
        esi = 1u;
    }
    else
    {
    E_100d8ef3:;
        t1 = arg1->f_46c;
        *out_eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-8, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    E_100d8f02:;
        if (eax != 0)
        {
            esi = 1u;
        }
        else
        {
        E_100d8f0a:;
            if (arg1->f_460 != 0u)
            {
                eax = arg1->f_460;
                esi = 1u;
            }
            else
            {
            E_100d8f14:;
                arg1->f_484 = (uint16_t)0x10u;
                arg1->f_486 = (uint8_t)0x80u;
                arg1->f_487 = (uint8_t)8u;
                arg1->f_488 = (uint16_t)0u;
                arg1->f_48a = (uint16_t)0u;
                t5 = arg2->f_0;
                if (((uint16_t)t5) == 0u)
                {
                E_100d8f46:;
                    arg1->f_48c = 0u;
                }
                else
                {
                E_100d8f3e:;
                    t6 = arg2->f_4;
                    arg1->f_48c = t6;
                    ecx = t6;
                }
            E_100d8f4d:;
                arg1->f_484 = (uint16_t)0x14u;
                arg1->f_47c = 0x14u;
                arg1->f_480 = 0x46465849u;
                if (arg1->f_18 != 0u)
                {
                    eax = arg1->f_18;
                E_100d8f67:;
                    t7 = arg1->f_1c;
                    *out_eax = (uint32_t)eax;
                    *out_edx = t7;
                    t8 = XI_CALL_AT(-8, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)(&arg1->f_47c), (uintptr_t)0x14u);
                    t9 = (*out_ecx);
                    t10 = (uint32_t)(*out_edx);
                    eax = t8;
                    ecx = t9;
                    edx = t10;
                E_100d8f70:;
                    arg1->f_47c = eax;
                }
            E_100d8f75:;
                t11 = arg1->f_470;
                arg1->f_460 = 5u;
                *out_eax = t11;
                *out_edx = edx;
                t12 = XI_CALL_AT(-8, (uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)1u, (uintptr_t)0u);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            E_100d8f90:;
                esi = 0u;
            }
        E_100d8f92:;
            t14 = arg1->f_46c;
            XI_CALL_AT(-8, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t14);
        }
    }
E_100d8f9f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) net_global_state_routine(((a0) == 0x100d8ef3u ? 1u : (a0) == 0x100d8f02u ? 2u : (a0) == 0x100d8f0au ? 3u : (a0) == 0x100d8f14u ? 4u : (a0) == 0x100d8f3eu ? 5u : (a0) == 0x100d8f46u ? 6u : (a0) == 0x100d8f4du ? 7u : (a0) == 0x100d8f67u ? 8u : (a0) == 0x100d8f70u ? 9u : (a0) == 0x100d8f75u ? 10u : (a0) == 0x100d8f90u ? 11u : (a0) == 0x100d8f92u ? 12u : (a0) == 0x100d8f9fu ? 13u : 0u), (void *)(uintptr_t)(a1), (struct o_100d8ee0_2 *)(uintptr_t)(a2), (struct o_1007fcc0_v751 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
