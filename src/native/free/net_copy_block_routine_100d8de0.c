/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8de0 */
#define XI_TYPED
#include "net_copy_block_routine_100d8de0.h"

uintptr_t net_copy_block_routine(uint32_t pnx_entry, void *self, struct o_100d8de0_2 *arg1, struct o_100d8de0_3 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8df6;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e05;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e0d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e19;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e2d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e32;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e5a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e80;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e96;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8e9e;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8ea3;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8ebe;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8ec1;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100d8ece;
        default:
            break;
    }
    if (arg1 == 0)
    {
        esi = 1u;
    }
    else
    {
    E_100d8df6:;
        t1 = arg1->f_46c;
        *out_eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-12, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    E_100d8e05:;
        if (eax != 0)
        {
            esi = 1u;
        }
        else
        {
        E_100d8e0d:;
            t5 = arg1->f_460;
            if (t5 != 0u)
            {
                esi = 1u;
            }
            else
            {
            E_100d8e19:;
                if (arg2->f_0 < 0x14u)
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | arg2->f_0;
                }
                else
                {
                E_100d8e2d:;
                    eax = 0x14u;
                }
            E_100d8e32:;
                arg1->f_484 = (uint16_t)0x10u;
                arg1->f_486 = (uint8_t)0x80u;
                arg1->f_487 = (uint8_t)1u;
                arg1->f_488 = (uint16_t)0u;
                arg1->f_48a = (uint16_t)0u;
                arg1->f_48c = (uint16_t)arg2->f_0;
                arg1->f_484 = (uint16_t)0x12u;
                if (((uint16_t)eax) == 0u)
                {
                    edx = (uintptr_t)arg2;
                }
                else
                {
                E_100d8e5a:;
                    t6 = ((uint32_t)((uint16_t)eax)) << 2u;
                    esi = (uintptr_t)(&arg2->p_4);
                    edi = (uintptr_t)(&arg1->p_48e);
                    ecx = t6 >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = t6 & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    t7 = arg1->f_484;
                    arg1->f_484 = (uint16_t)((uint16_t)(t7 + ((uint16_t)((uint32_t)eax << 2u))));
                    edx = t6;
                }
            E_100d8e80:;
                arg1->f_480 = 0x46465849u;
                t8 = arg1->f_484;
                arg1->f_47c = t8;
                if (arg1->f_18 == 0u)
                {
                    ecx = arg1->f_18;
                }
                else
                {
                    eax = t8;
                    ecx = arg1->f_18;
                E_100d8e96:;
                    t9 = arg1->f_1c;
                    *out_eax = eax;
                    *out_edx = t9;
                    t10 = XI_CALL_AT(-16, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)(&arg1->f_47c), (uintptr_t)eax);
                    t11 = (*out_ecx);
                    t12 = (uint32_t)(*out_edx);
                    eax = t10;
                    ecx = t11;
                    edx = t12;
                E_100d8e9e:;
                    arg1->f_47c = eax;
                }
            E_100d8ea3:;
                t13 = arg1->f_470;
                arg1->f_460 = 5u;
                *out_eax = t13;
                *out_edx = edx;
                t14 = XI_CALL_AT(-16, (uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)1u, (uintptr_t)0u);
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            E_100d8ebe:;
                esi = 0u;
            }
        E_100d8ec1:;
            t16 = arg1->f_46c;
            XI_CALL_AT(-12, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t16);
        }
    }
E_100d8ece:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_copy_block_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) net_copy_block_routine(((a0) == 0x100d8df6u ? 1u : (a0) == 0x100d8e05u ? 2u : (a0) == 0x100d8e0du ? 3u : (a0) == 0x100d8e19u ? 4u : (a0) == 0x100d8e2du ? 5u : (a0) == 0x100d8e32u ? 6u : (a0) == 0x100d8e5au ? 7u : (a0) == 0x100d8e80u ? 8u : (a0) == 0x100d8e96u ? 9u : (a0) == 0x100d8e9eu ? 10u : (a0) == 0x100d8ea3u ? 11u : (a0) == 0x100d8ebeu ? 12u : (a0) == 0x100d8ec1u ? 13u : (a0) == 0x100d8eceu ? 14u : 0u), (void *)(uintptr_t)(a1), (struct o_100d8de0_2 *)(uintptr_t)(a2), (struct o_100d8de0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
