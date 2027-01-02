/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Acter_update_player_target_state_inner_step_100e6080.h"

void Acter_update_player_target_state_inner_step(uint32_t pnx_entry, struct o_100e6080_1 *arg1, uint16_t *arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            in_ebx = machine_ebx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60a4;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60a9;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60b2;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60c4;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60cc;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60d1;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60dc;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60e1;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            in_ebx = machine_ebx;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e60e2;
        default:
            break;
    }
    edi = (uintptr_t)(&arg1->p_2cec8);
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)((uint16_t)arg3)) > 0)
    {
    E_100e60a4:;
        ebx = in_ebx;
        edi = 0u;
    L_100e60a9:;
    E_100e60a9:;
        if (arg2[(int32_t)((uint32_t)edi)] == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | arg2[(int32_t)((uint32_t)edi)];
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | arg2[(int32_t)((uint32_t)edi)];
        E_100e60b2:;
            if (((int32_t)(((uint16_t)ecx) >> 3u)) >= 352)
            {
                ecx = (uint16_t)ecx;
            }
            else
            {
                eax = ((uint16_t)ecx) >> 3u;
                ecx = (uint16_t)ecx;
            E_100e60c4:;
                if (((int32_t)((uint32_t)ecx & 0x80000007u)) >= 0)
                {
                    pf = PARITY((uint32_t)ecx & 7u);
                    zf = ((uint32_t)ecx & 0x80000007u) == 0u;
                    sf = ((int32_t)((uint32_t)ecx & 0x80000007u)) < 0;
                    ecx = (uint32_t)ecx & 0x80000007u;
                    of = 0u;
                }
                else
                {
                    ecx = (uint32_t)ecx & 0x80000007u;
                E_100e60cc:;
                    pf = PARITY((uint8_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u));
                    zf = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0u;
                    sf = ((int32_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u)) < 0;
                    of = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0x80000000u;
                    ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
                }
            E_100e60d1:;
                *(uint8_t *)((unsigned char *)arg1 + XI_BY(0x2cde8, 0x2db44) + ((int32_t)((uint32_t)eax))) = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)arg1 + XI_BY(0x2cde8, 0x2db44) + ((int32_t)((uint32_t)eax)))) | ((((uint32_t)ecx & 0x1fu) != 0u) ? ((uint8_t)(1u << ((uint32_t)ecx & 0x1fu))) : 1u)));
                ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)((((uint32_t)ecx & 0x1fu) != 0u) ? ((uint8_t)(1u << ((uint32_t)ecx & 0x1fu))) : 1u));
            }
        }
    E_100e60dc:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((uint16_t)arg3)))
        {
            edi = (uint32_t)edi + 1u;
            goto L_100e60a9;
        }
    E_100e60e1:;
    }
E_100e60e2:;
    arg1->f_2cf4a = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_update_player_target_state_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) Acter_update_player_target_state_inner_step(((a0) == 0x100e60a4u ? 1u : (a0) == 0x100e60a9u ? 2u : (a0) == 0x100e60b2u ? 3u : (a0) == 0x100e60c4u ? 4u : (a0) == 0x100e60ccu ? 5u : (a0) == 0x100e60d1u ? 6u : (a0) == 0x100e60dcu ? 7u : (a0) == 0x100e60e1u ? 8u : (a0) == 0x100e60e2u ? 9u : 0u), (struct o_100e6080_1 *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))
