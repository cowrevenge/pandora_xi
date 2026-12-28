/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9070 */
#define XI_TYPED
#include "net_copy_block_routine_b_100d9070.h"

uint32_t net_copy_block_routine_b(uint32_t pnx_entry, void *self, struct o_100d8fb0_2 *arg1, struct o_10003710_v53 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 ((uintptr_t)(*(const uint32_t *)(const void *)(uintptr_t)(xi_my + (-16))))
#define l_c  ((uintptr_t)(*(const uint32_t *)(const void *)(uintptr_t)(xi_my + (-12))))
#define l_8  ((uintptr_t)(*(const uint32_t *)(const void *)(uintptr_t)(xi_my + (-8))))
#define l_4  ((uintptr_t)(*(const uint32_t *)(const void *)(uintptr_t)(xi_my + (-4))))
#else
    uintptr_t l_10 = (uintptr_t)0;
    uintptr_t l_c = (uintptr_t)0;
    uintptr_t l_8 = (uintptr_t)0;
    uintptr_t l_4 = (uintptr_t)0;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = *out_eax;
            self = ((void *)(*out_ecx));
            edx = *out_edx;
            in_ebx = machine_ebx;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d9086;
        case 2:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            in_ebx = machine_ebx;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d9095;
        case 3:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            in_ebx = machine_ebx;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d909d;
        case 4:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d90a5;
        case 5:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = (uint32_t)l_10;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d90ea;
        case 6:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = (uint32_t)l_10;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d90f6;
        case 7:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = (uint32_t)l_10;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d90fb;
        case 8:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = (uint32_t)l_10;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d9116;
        case 9:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d9119;
        case 10:
            eax = *out_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = *out_edx;
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = (uint32_t)l_c;
            in_esi = (uint32_t)l_8;
            in_ebp = (uint32_t)l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100d9126;
        default:
            break;
    }
E_100d9070:;
    if (arg1 == 0)
    {
        esi = 1u;
    }
    else
    {
    E_100d9086:;
        t1 = (uintptr_t)arg1->f_46c;
        *out_eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        t2 = XI_CALL_AT(-12, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    E_100d9095:;
        if (eax != 0)
        {
            esi = 1u;
        }
        else
        {
        E_100d909d:;
            t5 = (uintptr_t)arg1->f_460;
            if (t5 != (uintptr_t)0u)
            {
                esi = 1u;
            }
            else
            {
            E_100d90a5:;
                arg1->f_488 = (uint16_t)0u;
                arg1->f_48a = (uint16_t)0u;
                arg1->f_484 = (uint16_t)0x10u;
                arg1->f_486 = (uint8_t)0x80u;
                arg1->f_487 = (uint8_t)2u;
                {
                    uint32_t *src = (uint32_t *)arg2;
                    uint32_t *dst = (uint32_t *)&arg1->p_48c;
                    for (ecx = 0x101u; ecx != 0; ecx--)
                    {
                        *dst = *src;
                        if (in_df)
                        {
                            src--;
                            dst--;
                        }
                        else
                        {
                            src++;
                            dst++;
                        }
                    }
                }
                arg1->f_484 = (uint16_t)0x414u;
                arg1->f_47c = 0x414u;
                arg1->f_480 = 0x46465849u;
                if ((uintptr_t)arg1->f_18 == (uintptr_t)0u)
                {
                    eax = (uintptr_t)arg1->f_18;
                }
                else
                {
                    eax = (uintptr_t)arg1->f_18;
                E_100d90ea:;
                    t6 = (uintptr_t)arg1->f_1c;
                    *out_eax = eax;
                    t7 = XI_CALL_AT(-16, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)t6, (uintptr_t)(&arg1->f_47c), (uintptr_t)0x414u);
                    t8 = (*out_ecx);
                    eax = t7;
                    ecx = t8;
                E_100d90f6:;
                    arg1->f_47c = eax;
                }
            E_100d90fb:;
                t9 = (uintptr_t)arg1->f_470;
                arg1->f_460 = 5u;
                *out_ecx = ecx;
                *out_edx = t9;
                XI_CALL_AT(-16, (uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)1u, (uintptr_t)0u);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                ecx = t10;
                edx = t11;
            E_100d9116:;
                esi = 0u;
            }
        E_100d9119:;
            t12 = (uintptr_t)arg1->f_46c;
            XI_CALL_AT(-12, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t12);
        }
    }
E_100d9126:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)esi;
    return (uint32_t)eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_copy_block_routine_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) net_copy_block_routine_b(((a0) == 0x100d9086u ? 1u : (a0) == 0x100d9095u ? 2u : (a0) == 0x100d909du ? 3u : (a0) == 0x100d90a5u ? 4u : (a0) == 0x100d90eau ? 5u : (a0) == 0x100d90f6u ? 6u : (a0) == 0x100d90fbu ? 7u : (a0) == 0x100d9116u ? 8u : (a0) == 0x100d9119u ? 9u : (a0) == 0x100d9126u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_100d8fb0_2 *)(uintptr_t)(a2), (struct o_10003710_v53 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))