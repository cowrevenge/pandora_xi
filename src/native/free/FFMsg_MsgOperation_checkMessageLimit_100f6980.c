/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6980 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFMsg_MsgOperation_checkMessageLimit_100f6980.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "sqPlayOnlineGetMessageHeaderByFileName_1031046f.h"

void FFMsg_MsgOperation_checkMessageLimit(uint32_t pnx_entry, struct o_100f6980_1 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_sf, struct o_100f6980_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-72)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_6 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-6)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10001520_v178 l_48;
    uint32_t l_14;
    struct o_10005a40_v6146 l_6;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uintptr_t loc_58;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_54 = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            goto E_100f69a1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            goto E_100f69a3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f69bd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f69d1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f69dd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f69f4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f69f8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a02;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a0d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a12;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a1e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a26;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a48;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a52;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a58;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a7a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            goto E_100f6a92;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100cd040_v494 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            goto E_100f6a94;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    l_54.f_0 = 0u;
    l_58.f_0 = (uintptr_t)(&arg_at_4);
    l_5c.f_0 = arg1;
    *out_eax = (uintptr_t)(&arg_at_4);
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(XI_AT(-96) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)self, arg1, (struct o_10004ed0_0 *)(&arg_at_4), 0u, (*out_ebx), (*out_edi), (uintptr_t)((struct o_100cd040_v494 *)(*out_edx)), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (t1 != 0x18u)
    {
        esi = in_esi;
        edi = (uint32_t)in_edi;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
    }
    else
    {
        eax = t1;
    E_100f69a1:;
        l_54.f_0 = in_esi;
        l_58.f_0 = in_edi;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
    L_100f69a3:;
    E_100f69a3:;
        l_5c.f_0 = arg1;
        l_60.f_0 = (uintptr_t)(&l_48);
        *out_eax = eax;
        *out_ecx = arg1;
        *out_edx = (uintptr_t)(&l_48);
        t2 = sqPlayOnlineGetMessageHeaderByFileName((void *)(*out_ecx), (*out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (t2 != 0)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            ecx = t3;
            edx = t4;
        E_100f69bd:;
            t5 = l_6.f_0;
            self->f_e4 = (uint16_t)((uint16_t)(self->f_e4 + 1u));
            if (((uint32_t)t5 >> 8u) & 1u)
            {
                eax = t5;
            }
            else
            {
                eax = t5;
            E_100f69d1:;
                if (self->f_e6 == 0u)
                {
                    ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_e6;
                    goto L_100f6a52;
                }
                ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_e6;
            E_100f69dd:;
                if (l_14 >= (*(uint32_t *)((unsigned char *)self + XI_BY(0xd4, 0x114) + ((uint16_t)ecx) * XI_BY(72, 96))))
                {
                    eax = (uint16_t)ecx;
                    edx = ((uint16_t)ecx) * 9u;
                    goto L_100f6a52;
                }
                eax = (uint16_t)ecx;
            E_100f69f4:;
                if (((int32_t)eax) > 0)
                {
                E_100f69f8:;
                    edx = (uintptr_t)(((unsigned char *)self + XI_BY(0xa0, 0xc8) + ((int32_t)((uint32_t)eax)) * XI_BY(72, 96)));
                L_100f6a02:;
                E_100f6a02:;
                    if (l_14 >= ((struct o_1008db40_v808 *)edx)->f_34)
                    {
                        goto L_100f6a26;
                    }
                E_100f6a0d:;
                    if (((int32_t)eax) < 4)
                    {
                    E_100f6a12:;
                        esi = (uintptr_t)((struct o_100f6980_v160 *)edx);
                        edi = (uintptr_t)(&((struct o_100f6980_v160 *)edx)->p_48);
                        ecx = 0x12u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                    }
                E_100f6a1e:;
                    if (((int32_t)((uint32_t)eax - 1u)) > 0)
                    {
                        eax = (uint32_t)eax - 1u;
                        edx = (uint32_t)edx - 0x48u;
                        goto L_100f6a02;
                    }
                    eax = (uint32_t)eax - 1u;
                }
            L_100f6a26:;
            E_100f6a26:;
                esi = (uintptr_t)(&l_48);
                edi = (uintptr_t)(&self->a_e8[(int32_t)((uint32_t)eax)]);
                ecx = 0x12u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                if (self->f_e6 >= 4u)
                {
                    edx = (uint32_t)eax * 9u;
                    eax = ((uint32_t)eax & 0xffff0000u) | self->f_e6;
                }
                else
                {
                    edx = (uint32_t)eax * 9u;
                    eax = ((uint32_t)eax & 0xffff0000u) | self->f_e6;
                E_100f6a48:;
                    self->f_e6 = (uint16_t)((uint16_t)((uint32_t)eax + 1u));
                    eax = (uint32_t)eax + 1u;
                }
            }
        }
    L_100f6a7a:;
    E_100f6a7a:;
        l_5c.f_0 = 0u;
        l_60.f_0 = (uintptr_t)(&arg_at_4);
        l_64.f_0 = arg1;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (uint32_t)(XI_AT(-104) FFMsg_MsgOperation_getDirEntry(0u, (uintptr_t)self, arg1, (struct o_10004ed0_0 *)(&arg_at_4), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        if (t6 == 0x18u)
        {
            eax = t6;
            loc_4c = l_4c.f_0;
            loc_50 = l_50.f_0;
            loc_54 = l_54.f_0;
            loc_58 = l_58.f_0;
            goto L_100f69a3;
        }
    E_100f6a92:;
        esi = l_54.f_0;
        edi = l_58.f_0;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
    }
E_100f6a94:;
    *out_ebx = loc_4c;
    *out_esi = (uint32_t)esi;
    *out_edi = edi;
    *out_ebp = loc_50;
    return;
L_100f6a52:;
E_100f6a52:;
    if (((uint16_t)ecx) < 4u)
    {
    E_100f6a58:;
        esi = (uintptr_t)(&l_48);
        edi = (uintptr_t)(&self->a_e8[(uint16_t)ecx]);
        ecx = 0x12u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        self->f_e6 = (uint16_t)((uint16_t)(self->f_e6 + 1u));
        eax = ((uint16_t)((uint32_t)ecx)) * 9u;
    }
    goto L_100f6a7a;
    return;
}

#undef arg_at_4
#undef l_14
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_6
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_checkMessageLimit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) FFMsg_MsgOperation_checkMessageLimit(((a0) == 0x100f69a1u ? 1u : (a0) == 0x100f69a3u ? 2u : (a0) == 0x100f69bdu ? 3u : (a0) == 0x100f69d1u ? 4u : (a0) == 0x100f69ddu ? 5u : (a0) == 0x100f69f4u ? 6u : (a0) == 0x100f69f8u ? 7u : (a0) == 0x100f6a02u ? 8u : (a0) == 0x100f6a0du ? 9u : (a0) == 0x100f6a12u ? 10u : (a0) == 0x100f6a1eu ? 11u : (a0) == 0x100f6a26u ? 12u : (a0) == 0x100f6a48u ? 13u : (a0) == 0x100f6a52u ? 14u : (a0) == 0x100f6a58u ? 15u : (a0) == 0x100f6a7au ? 16u : (a0) == 0x100f6a92u ? 17u : (a0) == 0x100f6a94u ? 18u : 0u), (struct o_100f6980_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_100f6980_1 *)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
