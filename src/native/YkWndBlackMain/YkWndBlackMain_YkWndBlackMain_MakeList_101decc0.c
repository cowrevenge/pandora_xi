/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101decc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndBlackMain_YkWndBlackMain_free_list_101deca0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "blacklist_request_list_100e0c70.h"
#include "gcGetBlackNext_100e0cf0.h"
#include "item_list_row_reset_colors_101f4af0.h"

void YkWndBlackMain_YkWndBlackMain_MakeList(uint32_t pnx_entry, struct o_101decc0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_101decc0_8 *machine_ebx, uintptr_t machine_edi, struct o_101decc0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101decc0_v141 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_101decc0_v141 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101decc0_v141 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101decc0_8 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101deced;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101ded00;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_101ded09;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ded16;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_101ded1c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ded1e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_101ded21;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ded39;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ded83;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ded8a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ded9f;
        default:
            break;
    }
    l_4 = (struct o_101decc0_v141 *)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = 1u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    *out_esi = (uintptr_t)self;
    t1 = (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    self->f_3c = 0u;
    self->f_44 = (uint8_t)0x20u;
    self->f_45 = (uint8_t)0x18u;
    {
        *out_edx = t2;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-16) YkWndBlackMain_YkWndBlackMain_free_list((struct o_101deca0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (self->f_54 != 0)
    {
        ecx = t3;
        edx = t4;
        ebp = (uint32_t)in_ebp;
        edi = in_edi;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
    }
    else
    {
        eax = self->f_54;
        ecx = t3;
        edx = t4;
    E_101deced:;
        l_10.f_0 = 0x6270u;
        *out_eax = eax;
        {
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t5 = ((struct o_101decc0_8 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x6270u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0)
        {
            ecx = t6;
            edx = t7;
        E_101ded1c:;
            eax = 0u;
            ebp = (uint32_t)in_ebp;
            edi = in_edi;
        }
        else
        {
            eax = (uintptr_t)t5;
            edx = t7;
            ebx = (uintptr_t)t5;
        E_101ded00:;
            l_10.f_0 = in_ebp;
            l_14.f_0 = in_edi;
            ebp = 0x12cu;
            edi = ebx;
        L_101ded09:;
        E_101ded09:;
            *out_eax = eax;
            *out_edx = edx;
            t8 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (ebp != 1u)
            {
                eax = t8;
                edx = t10;
                ebp = (uint32_t)ebp - 1u;
                edi = (uint32_t)edi + 0x54u;
                goto L_101ded09;
            }
            ecx = t9;
            edx = t10;
        E_101ded16:;
            eax = (uintptr_t)((struct o_101decc0_8 *)ebx);
            ebp = l_10.f_0;
            edi = l_14.f_0;
        }
    E_101ded1e:;
        self->f_54 = (uintptr_t)((struct o_101decc0_8 *)eax);
        loc_4 = (uintptr_t)l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
E_101ded21:;
    self->f_50 = 0u;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = blacklist_request_list((uintptr_t *)(&l_4), (uintptr_t)(&l_4));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_101ded83;
    }
L_101ded39:;
E_101ded39:;
    l_10.f_0 = 0x80808080u;
    t14 = l_4;
    t15 = self->f_50;
    t16 = self->f_54;
    *(struct x_XiDateTime **)((unsigned char *)t16 + XI_BY(0x48, 0x88) + ((int32_t)((uint32_t)t15)) * XI_BY(84, 156)) = (struct x_XiDateTime *)t14;
    t17 = (uintptr_t)(&l_4->p_4);
    l_14.f_0 = t17;
    l_18.f_0 = 1u;
    l_1c.f_0 = 0u;
    YkWndListItem_Set((struct o_101f4b20_0 *)(((unsigned char *)t16 + ((int32_t)((uint32_t)t15)) * XI_BY(84, 156))), 0x80808080u, 0u, 1u, t17, t17, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_10.f_0 = (uintptr_t)(&l_4);
    t20 = (uint32_t)self->f_50 + 1u;
    self->f_50 = t20;
    *out_eax = (uintptr_t)(&l_4);
    *out_ecx = t18;
    *out_edx = t19;
    t21 = gcGetBlackNext((struct o_10004ed0_0 *)(&l_4));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0u)
    {
        goto L_101ded39;
    }
    ecx = t22;
    edx = t23;
L_101ded83:;
E_101ded83:;
    if (self->f_50 == 0)
    {
        eax = self->f_50;
        goto L_101ded9f;
    }
    eax = self->f_50;
E_101ded8a:;
    l_10.f_0 = 1u;
    t24 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)eax);
    l_14.f_0 = t24;
    t25 = self->f_54;
    l_18.f_0 = t25;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, t25, t24, 1u, t25, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_101ded9f:;
E_101ded9f:;
    l_10.f_0 = 0x67u;
    l_14.f_0 = 7u;
    *out_eax = eax;
    t26 = StringPageDestroyAll((void *)(*out_ecx), 0x67u, (*out_edx), 7u, 0x67u, &pnx_callee_eax, out_ecx, out_edx);
    self->f_3c = t26;
    self->f_44 = (uint8_t)0x20u;
    self->f_45 = (uint8_t)0x18u;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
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
#define YkWndBlackMain_YkWndBlackMain_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) YkWndBlackMain_YkWndBlackMain_MakeList(((a0) == 0x101decedu ? 1u : (a0) == 0x101ded00u ? 2u : (a0) == 0x101ded09u ? 3u : (a0) == 0x101ded16u ? 4u : (a0) == 0x101ded1cu ? 5u : (a0) == 0x101ded1eu ? 6u : (a0) == 0x101ded21u ? 7u : (a0) == 0x101ded39u ? 8u : (a0) == 0x101ded83u ? 9u : (a0) == 0x101ded8au ? 10u : (a0) == 0x101ded9fu ? 11u : 0u), (struct o_101decc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101decc0_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101decc0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
