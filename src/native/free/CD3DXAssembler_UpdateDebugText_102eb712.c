/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eb712 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXAssembler_UpdateDebugText_102eb712.h"
#include "CD3DXDwStack_Push_102f5233.h"

void CD3DXAssembler_UpdateDebugText(uint32_t pnx_entry, struct o_102eb712_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102eb712_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            goto E_102eb727;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102eb75d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102eb76a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102eb776;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102eb77e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102eb788;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_102eb79a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102eb79d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102eb7a1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102eb7c3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102eb7cd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102eb7d4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102eb7de;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102eb7e5;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_c.f_0 = (uintptr_t)self;
    l_10.f_0 = in_ebx;
    t1 = self->a_84[0].f_2c;
    if (t1 == 0)
    {
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_10 = in_ebx;
    }
    else
    {
    E_102eb727:;
        l_14.f_0 = in_esi;
        l_18.f_0 = in_edi;
        t2 = (((((((uint32_t)self->a_84[0].f_40 - (uint32_t)self->a_84[0].f_34) + 3u) << 0xeu) & 0xffff0000u) + 0x10000u) & 0x7fff0000u) | 0xfffeu;
        l_1c.f_0 = t2;
        t3 = (uint32_t)self->a_84[0].f_40 - (uint32_t)self->a_84[0].f_34;
        l_c.f_0 = t3;
        *out_eax = t2;
        *out_edx = in_edx;
        t4 = self->a_84[0].f_34;
        t5 = (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(&self->f_74), t2, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
        esi = t4;
        edi = t3;
    E_102eb75d:;
        l_1c.f_0 = 0x54584554u;
        *out_eax = eax;
        *out_edx = edx;
        t7 = (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(&self->f_74), 0x54584554u, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    E_102eb76a:;
        t9 = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138));
        *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138)) = (uint32_t)((uint32_t)t9 + 8u);
        if ((uint32_t)edi < 4u)
        {
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
        }
        else
        {
        E_102eb776:;
            l_8.f_0 = (uint32_t)((uint32_t)edi >> 2u);
            eax = (uint32_t)edi >> 2u;
            loc_8 = (uint32_t)edi >> 2u;
        L_102eb77e:;
        E_102eb77e:;
            l_1c.f_0 = ((struct o_10005a40_v6732 *)esi)->f_0;
            *out_eax = eax;
            *out_edx = edx;
            t10 = (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(&self->f_74), ((struct o_10005a40_v6732 *)esi)->f_0, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
            t11 = (uint32_t)(*out_edx);
            eax = t10;
            edx = t11;
        E_102eb788:;
            t12 = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138));
            *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138)) = (uint32_t)((uint32_t)t12 + 4u);
            t13 = l_8.f_0;
            l_8.f_0 = (uint32_t)((uint32_t)t13 - 1u);
            if (t13 != 1u)
            {
                esi = (uint32_t)esi + 4u;
                edi = (uint32_t)edi - 4u;
                loc_8 = (uint32_t)t13 - 1u;
                goto L_102eb77e;
            }
            esi = (uint32_t)esi + 4u;
            edi = (uint32_t)edi - 4u;
            loc_8 = (uint32_t)t13 - 1u;
        E_102eb79a:;
            l_c.f_0 = edi;
            loc_c = edi;
        }
    E_102eb79d:;
        if (edi != 0)
        {
        E_102eb7a1:;
            l_8.f_0 = 0u;
            t14 = edi;
            edi = (uintptr_t)(&l_8);
            ecx = (uint32_t)t14 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)t14 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t15 = l_8.f_0;
            l_1c.f_0 = t15;
            *out_eax = t14;
            *out_edx = edx;
            t16 = (XI_AT(-32) CD3DXDwStack_Push((struct o_102f5233_0 *)(&self->f_74), t15, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
            t17 = (uint32_t)(*out_edx);
            eax = t16;
            edx = t17;
        E_102eb7c3:;
            t18 = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138));
            *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138)) = (uint32_t)((uint32_t)t18 + 4u);
            edi = l_c.f_0;
        }
    E_102eb7cd:;
        if (edi != 4u)
        {
            esi = l_14.f_0;
            edi = l_18.f_0;
            loc_4 = l_4.f_0;
            loc_10 = l_10.f_0;
        }
        else
        {
            esi = l_14.f_0;
            edi = l_18.f_0;
        E_102eb7d4:;
            l_14.f_0 = 0u;
            (XI_AT(-24) CD3DXDwStack_Push((struct o_102f5233_0 *)(&self->f_74), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_edx));
        E_102eb7de:;
            t19 = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138));
            *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x138)) = (uint32_t)((uint32_t)t19 + 4u);
            loc_4 = l_4.f_0;
            loc_10 = l_10.f_0;
        }
    }
E_102eb7e5:;
    *out_ebx = loc_10;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_UpdateDebugText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) CD3DXAssembler_UpdateDebugText(((a0) == 0x102eb727u ? 1u : (a0) == 0x102eb75du ? 2u : (a0) == 0x102eb76au ? 3u : (a0) == 0x102eb776u ? 4u : (a0) == 0x102eb77eu ? 5u : (a0) == 0x102eb788u ? 6u : (a0) == 0x102eb79au ? 7u : (a0) == 0x102eb79du ? 8u : (a0) == 0x102eb7a1u ? 9u : (a0) == 0x102eb7c3u ? 10u : (a0) == 0x102eb7cdu ? 11u : (a0) == 0x102eb7d4u ? 12u : (a0) == 0x102eb7deu ? 13u : (a0) == 0x102eb7e5u ? 14u : 0u), (struct o_102eb712_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102eb712_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
