/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186b80 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_step_AllocObject_10186b80.h"
#include "Allocator_Generic_10311bfb.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

void VCalibrate2_es_anmo_step_AllocObject(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10001e70_v187 *machine_ebp, uintptr_t *machine_ebx, struct o_10186b80_10 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_10186b80_13 *t2;
    uintptr_t *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_10001e70_v187 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186b9a;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bba;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bc1;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bc8;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bcf;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bd3;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bdc;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186be2;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186be8;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bed;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bf2;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bf7;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bfb;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186bff;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186c15;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186c16;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186c1d;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186c44;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186c48;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10186c51;
        default:
            break;
    }
    t1 = ((struct o_10186b80_13 *)arg_0x4)->f_24;
    t2 = ((struct o_10186b80_13 *)arg_0x4);
    t2->f_68 = 0u;
    t2->f_70 = 0u;
    if (t1 != 0u)
    {
        eax = t1;
        edi = (uintptr_t)t2;
    E_10186b9a:;
        t3 = ((uintptr_t *)(XI_AT(-24) Mem_AllocObject(self, ((uint32_t)eax) << 2u, 4u, in_edx, out_ecx, out_edx)));
        t4 = ((struct o_10186b80_v148 *)edi)->f_28;
        t5 = ((struct o_10186b80_v148 *)edi)->f_24;
        arg_0x4 = 0u;
        if (((int32_t)t5) <= 0)
        {
            eax = t4;
            ecx = 0u;
            edx = t5;
            ebx = (uintptr_t)t3;
        }
        else
        {
            eax = t4;
            ebx = (uintptr_t)t3;
        E_10186bba:;
            ecx = 0u;
            ebp = ((uint32_t)eax) + 0xdcu;
        L_10186bc1:;
        E_10186bc1:;
            if (((struct o_100013c0_t3 *)ebp)->f_0 != 0u)
            {
                edx = ((struct o_100013c0_t3 *)ebp)->f_0;
            E_10186bc8:;
                if (((uint32_t *)ebp)[-7] == 0u)
                {
                    goto L_10186bdc;
                }
                eax = ((uint32_t *)ebp)[-7];
            E_10186bcf:;
                if (((uint8_t)((uint32_t)eax)) == 0x5fu)
                {
                    goto L_10186bdc;
                }
            E_10186bd3:;
                ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
            }
        L_10186bff:;
        E_10186bff:;
            t6 = (uint32_t)arg_0x4 + 1u;
            t7 = ((struct o_10047ce0_v394 *)edi)->f_24;
            t8 = arg_0x4;
            arg_0x4 = t6;
            if (((int32_t)((uint32_t)t8 + 1u)) < ((int32_t)t7))
            {
                ebp = (uint32_t)ebp + 0x16cu;
                goto L_10186bc1;
            }
            eax = t6;
            edx = t7;
        E_10186c15:;
        }
    E_10186c16:;
        ((struct o_10186b80_v170 *)edi)->f_68 = ecx;
        if (ecx != 0)
        {
        E_10186c1d:;
            *out_eax = (uint32_t)eax;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_edx = edx;
                t9 = ((struct o_10001e70_v187 *)(XI_AT(-20) Allocator_Generic(XI_ROOM((uint32_t)ecx * 4u), &pnx_callee_eax, out_ecx, out_edx)));
            }
            ((struct o_10186b80_v179 *)edi)->f_6c = (uintptr_t)t9;
            esi = (uintptr_t)((uintptr_t *)ebx);
            edi = (uintptr_t)t9;
            ecx = ((uint32_t)ecx * 4u) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)((uintptr_t *)esi)[0];
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (((uint32_t)ecx) * 4u) & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)((struct o_10186b80_v195 *)esi)->f_0_1;
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            eax = (uintptr_t)t9;
            edx = ((uint32_t)ecx) * 4u;
        }
    E_10186c44:;
        if (ebx != 0)
        {
        E_10186c48:;
            YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), ebx);
        }
    }
E_10186c51:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10186bdc:;
E_10186bdc:;
    if (ecx == 0)
    {
        goto L_10186bfb;
    }
E_10186be2:;
    if (((int32_t)ecx) <= 0)
    {
        goto L_10186bfb;
    }
    eax = 0u;
    esi = 0u;
L_10186be8:;
E_10186be8:;
    if (((uintptr_t *)ebx)[(int32_t)((uint32_t)eax)] == edx)
    {
    E_10186bed:;
        esi = 1u;
    }
E_10186bf2:;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)ecx))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_10186be8;
    }
E_10186bf7:;
    if (((uint32_t)esi) != 0u)
    {
        goto L_10186bff;
    }
L_10186bfb:;
E_10186bfb:;
    ((uintptr_t *)ebx)[(int32_t)((uint32_t)ecx)] = edx;
    ecx = (uint32_t)ecx + 1u;
    goto L_10186bff;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_step_AllocObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) VCalibrate2_es_anmo_step_AllocObject(((a0) == 0x10186b9au ? 1u : (a0) == 0x10186bbau ? 2u : (a0) == 0x10186bc1u ? 3u : (a0) == 0x10186bc8u ? 4u : (a0) == 0x10186bcfu ? 5u : (a0) == 0x10186bd3u ? 6u : (a0) == 0x10186bdcu ? 7u : (a0) == 0x10186be2u ? 8u : (a0) == 0x10186be8u ? 9u : (a0) == 0x10186bedu ? 10u : (a0) == 0x10186bf2u ? 11u : (a0) == 0x10186bf7u ? 12u : (a0) == 0x10186bfbu ? 13u : (a0) == 0x10186bffu ? 14u : (a0) == 0x10186c15u ? 15u : (a0) == 0x10186c16u ? 16u : (a0) == 0x10186c1du ? 17u : (a0) == 0x10186c44u ? 18u : (a0) == 0x10186c48u ? 19u : (a0) == 0x10186c51u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10001e70_v187 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (struct o_10186b80_10 *)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
