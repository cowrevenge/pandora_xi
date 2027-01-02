/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102df400 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXBlt_BltPoint_102df400.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXBlt_BltPoint(uint32_t pnx_entry, struct o_102df400_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_102df400_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_102df400_t3 **)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102df400_t3 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    uint32_t l_3c;
    struct o_100013c0_t3 l_38;
    struct o_102df400_t3 *l_34;
    struct o_10005a40_v6146 l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    struct o_100013c0_t3 l_1c;
    struct o_102df400_t3 *l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uintptr_t loc_4;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_102df400_t3 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_102df400_t3 *t3;
    uint32_t t30;
    uintptr_t t31;
    struct o_102df400_t3 *t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102df400_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_44.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            goto E_102df416;
        case 2:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            self = ((struct o_102df400_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_44.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_44.f_0;
            goto E_102df420;
        case 3:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            goto E_102df446;
        case 4:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            goto E_102df458;
        case 5:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            loc_14 = l_14.f_0;
            goto E_102df45c;
        case 6:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            loc_14 = l_14.f_0;
            goto E_102df466;
        case 7:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            loc_14 = l_14.f_0;
            goto E_102df470;
        case 8:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            goto E_102df493;
        case 9:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            goto E_102df4a5;
        case 10:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            loc_18 = (uintptr_t)l_18;
            goto E_102df4a9;
        case 11:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            loc_18 = (uintptr_t)l_18;
            goto E_102df4b3;
        case 12:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            loc_18 = (uintptr_t)l_18;
            goto E_102df4c5;
        case 13:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df51a;
        case 14:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df52e;
        case 15:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df542;
        case 16:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df55c;
        case 17:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df568;
        case 18:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df56b;
        case 19:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df597;
        case 20:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df5c6;
        case 21:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_102df5e1;
        case 22:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102df5f4;
        case 23:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = (uintptr_t)l_34;
            loc_14 = l_14.f_0;
            goto E_102df5f5;
        case 24:
            eax = (uintptr_t)((struct o_102df400_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102df400_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102df5f7;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103281f3;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102df40au;
    l_44.f_0 = in_ebx;
    if (self->f_8 == 2u)
    {
        loc_10 = t1;
    E_102df420:;
        l_48.f_0 = in_esi;
        l_4c.f_0 = in_edi;
        t2 = self->f_0->f_1058;
        l_50.f_0 = (uint32_t)((uint32_t)t2 << 4u);
        *out_eax = (uint32_t)t2 << 4u;
        {
            l_4c.f_0 = in_edi;
            l_48.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = in_edx;
            t3 = ((struct o_102df400_t3 *)(XI_AT(-84) Allocator_Generic(XI_ROOM((uint32_t)t2 << 4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (*out_edx);
        l_34 = t3;
        l_8.f_0 = 0u;
        if (t3 == 0)
        {
            ecx = l_50.f_0;
            edx = t4;
        E_102df458:;
            l_14.f_0 = 0u;
            loc_14 = 0u;
        }
        else
        {
            eax = (uintptr_t)t3;
            ecx = l_50.f_0;
            edx = t4;
            edi = t2;
            loc_34 = (uintptr_t)t3;
        E_102df446:;
            l_50.f_0 = (uintptr_t)c_102d2a17;
            l_54.f_0 = edi;
            l_58.f_0 = 0x10u;
            l_5c.f_0 = eax;
            *out_ecx = ecx;
            (XI_AT(-96) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, edi, edx, &pnx_callee_eax, out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            t7 = (uintptr_t)l_34;
            l_14.f_0 = t7;
            ecx = t5;
            edx = t6;
            loc_14 = t7;
        }
    E_102df45c:;
        l_8.f_0 = 0xffffffffu;
        if (loc_14 != 0)
        {
        E_102df470:;
            t8 = self->f_4->f_1058;
            l_50.f_0 = (uint32_t)((uint32_t)t8 << 4u);
            *out_eax = (uint32_t)t8 << 4u;
            {
                l_4c.f_0 = l_4c.f_0;
                l_48.f_0 = l_48.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_edx = edx;
                t9 = ((struct o_102df400_t3 *)(XI_AT(-84) Allocator_Generic(XI_ROOM((uint32_t)t8 << 4u), &pnx_callee_eax, out_ecx, out_edx)));
            }
            t10 = (*out_edx);
            l_34 = t9;
            l_8.f_0 = 1u;
            if (t9 == 0)
            {
                eax = (uintptr_t)t9;
                ecx = l_50.f_0;
                edx = t10;
            E_102df4a5:;
                l_18 = 0;
                loc_18 = 0u;
            }
            else
            {
                eax = (uintptr_t)t9;
                ecx = l_50.f_0;
                edx = t10;
                edi = t8;
                loc_34 = (uintptr_t)t9;
            E_102df493:;
                l_50.f_0 = (uintptr_t)c_102d2a17;
                l_54.f_0 = edi;
                l_58.f_0 = 0x10u;
                l_5c.f_0 = eax;
                *out_ecx = ecx;
                (XI_AT(-96) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, edi, edx, &pnx_callee_eax, out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                t13 = l_34;
                l_18 = t13;
                eax = (uintptr_t)t13;
                ecx = t11;
                edx = t12;
                loc_18 = (uintptr_t)t13;
            }
        E_102df4a9:;
            l_8.f_0 = 0xffffffffu;
            if (loc_18 != 0)
            {
            E_102df4c5:;
                t16 = xi_divu((uint32_t)self->f_0->f_1058 << 0x10u, (uint32_t)self->f_4->f_1058);
                t17 = xi_modu((uint32_t)self->f_0->f_1058 << 0x10u, (uint32_t)self->f_4->f_1058);
                l_2c = 0u;
                l_20 = 0u;
                l_38.f_0 = t16;
                t18 = xi_divu(self->f_0->f_105c << 0x10u, self->f_4->f_105c);
                t19 = xi_modu(self->f_0->f_105c << 0x10u, self->f_4->f_105c);
                l_3c = t18;
                t20 = xi_divu(self->f_0->f_1060 << 0x10u, self->f_4->f_1060);
                t21 = xi_modu(self->f_0->f_1060 << 0x10u, self->f_4->f_1060);
                l_40.f_0 = t20;
                if (self->f_4->f_1060 == 0u)
                {
                    eax = t20;
                    ecx = (uintptr_t)self->f_0;
                    edx = t21;
                    goto L_102df5e1;
                }
                edx = t21;
                edi = self->f_4->f_105c;
                loc_2c = 0u;
                loc_20 = 0u;
                loc_38 = t16;
                loc_3c = t18;
                loc_40 = t20;
                loc_30 = l_30.f_0;
            L_102df51a:;
            E_102df51a:;
                l_30.f_0 = 0xffffffffu;
                l_34 = 0;
                l_1c.f_0 = 0u;
                if (edi == 0)
                {
                    loc_30 = 0xffffffffu;
                    goto L_102df5c6;
                }
                esi = 0u;
                loc_34 = 0u;
                loc_30 = 0xffffffffu;
                loc_1c = 0u;
            L_102df52e:;
            E_102df52e:;
                l_24 = 0u;
                l_28 = 0u;
                if ((((uint32_t)loc_30 ^ (uint32_t)esi) & 0xffff0000u) != 0u)
                {
                E_102df542:;
                    t22 = l_14.f_0;
                    l_50.f_0 = t22;
                    l_54.f_0 = (uint32_t)(loc_2c >> 0x10u);
                    l_58.f_0 = (uint32_t)((uint32_t)esi >> 0x10u);
                    *out_edx = (uint32_t)esi >> 0x10u;
                    XI_CALL_AT(-76, (uintptr_t)self->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_0, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)esi >> 0x10u), (uintptr_t)(loc_2c >> 0x10u), (uintptr_t)t22);
                    t23 = (*out_edx);
                    l_30.f_0 = esi;
                    edx = t23;
                    loc_18 = (uintptr_t)l_18;
                    loc_34 = (uintptr_t)l_34;
                    loc_2c = l_2c;
                    loc_20 = l_20;
                    loc_38 = l_38.f_0;
                    loc_3c = l_3c;
                    loc_40 = l_40.f_0;
                    loc_30 = esi;
                    loc_1c = l_1c.f_0;
                }
            E_102df55c:;
                if (self->f_4->f_1058 == 0)
                {
                    loc_24 = 0u;
                    loc_28 = 0u;
                }
                else
                {
                E_102df568:;
                    eax = (uintptr_t)((struct o_102df400_t3 *)loc_18);
                    loc_24 = 0u;
                    loc_28 = 0u;
                L_102df56b:;
                E_102df56b:;
                    l_24 = (uint32_t)(loc_24 + loc_38);
                    l_28 = (uint32_t)(loc_28 + 1u);
                    t24 = l_14.f_0;
                    esi = ((loc_24 >> 0x10u) * 0x10u) + (uint32_t)t24;
                    edi = (uintptr_t)((struct o_102df400_v224 *)eax);
                    ((struct o_102df400_v224 *)edi)->f_0 = ((struct o_10005a40_v6732 *)esi)->f_0;
                    ((struct o_102df400_v224 *)edi)->f_0 = ((struct o_10005a40_v6732 *)esi)->f_0;
                    ((struct o_102df400_v224 *)edi)->f_0 = ((struct o_10005a40_v6732 *)esi)->f_0;
                    ((struct o_102df400_v224 *)edi)->f_0 = ((struct o_10005a40_v6732 *)esi)->f_0;
                    if ((loc_28 + 1u) < (uint32_t)self->f_4->f_1058)
                    {
                        eax = (uintptr_t)((((struct o_102df400_v224 *)eax) + (1)));
                        loc_24 = loc_24 + loc_38;
                        loc_28 = loc_28 + 1u;
                        goto L_102df56b;
                    }
                    edx = loc_28 + 1u;
                    loc_24 = loc_24 + loc_38;
                    loc_28 = loc_28 + 1u;
                }
            E_102df597:;
                l_50.f_0 = loc_18;
                l_54.f_0 = loc_20;
                l_58.f_0 = loc_1c;
                *out_edx = edx;
                XI_CALL_AT(-76, (uintptr_t)self->f_4->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_4, (uintptr_t)0u, 3u, (uintptr_t)loc_1c, (uintptr_t)loc_20, (uintptr_t)loc_18);
                t25 = (*out_edx);
                t26 = l_1c.f_0 + 1u;
                l_1c.f_0 = t26;
                t27 = (uintptr_t)(((unsigned char *)l_34 + ((int32_t)l_3c) * XI_BY(1, 5)));
                l_34 = (struct o_102df400_t3 *)t27;
                if (t26 < self->f_4->f_105c)
                {
                    edx = t25;
                    esi = t27;
                    loc_18 = (uintptr_t)l_18;
                    loc_34 = t27;
                    loc_2c = l_2c;
                    loc_20 = l_20;
                    loc_38 = l_38.f_0;
                    loc_3c = l_3c;
                    loc_40 = l_40.f_0;
                    loc_30 = l_30.f_0;
                    loc_1c = t26;
                    goto L_102df52e;
                }
                edx = t25;
                edi = self->f_4->f_105c;
                loc_18 = (uintptr_t)l_18;
                loc_2c = l_2c;
                loc_20 = l_20;
                loc_38 = l_38.f_0;
                loc_3c = l_3c;
                loc_40 = l_40.f_0;
                loc_30 = l_30.f_0;
            L_102df5c6:;
            E_102df5c6:;
                l_2c = (uint32_t)(loc_2c + loc_40);
                l_20 = (uint32_t)(((uint32_t)loc_20) + 1u);
                if ((((uint32_t)loc_20) + 1u) < self->f_4->f_1060)
                {
                    loc_2c = loc_2c + loc_40;
                    loc_20 = ((uint32_t)loc_20) + 1u;
                    goto L_102df51a;
                }
                eax = (uintptr_t)self->f_4;
                ecx = ((uint32_t)loc_20) + 1u;
            L_102df5e1:;
            E_102df5e1:;
                t28 = l_14.f_0;
                l_50.f_0 = t28;
                *out_eax = eax;
                t29 = (uint32_t)(XI_AT(-84) operator_delete(t28, &pnx_callee_eax, out_ecx));
                t30 = (uint32_t)(*out_ecx);
                t31 = (*out_edx);
                t32 = l_18;
                l_54.f_0 = (uintptr_t)t32;
                (XI_AT(-88) operator_delete((uintptr_t)t32, &pnx_callee_eax, out_ecx));
                t33 = (*out_edx);
                eax = 0u;
                edx = t33;
            }
            else
            {
            E_102df4b3:;
                t14 = l_14.f_0;
                l_50.f_0 = t14;
                (XI_AT(-84) operator_delete(t14, &pnx_callee_eax, out_ecx));
                t15 = (*out_edx);
                eax = 0x8007000eu;
                edx = t15;
            }
        E_102df5f4:;
        }
        else
        {
        E_102df466:;
            eax = 0x8007000eu;
        }
    E_102df5f5:;
        esi = l_48.f_0;
        edi = l_4c.f_0;
        loc_4 = l_4.f_0;
        loc_10 = l_10.f_0;
        loc_44 = l_44.f_0;
    }
    else
    {
        loc_10 = t1;
    E_102df416:;
        eax = 0x80004005u;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_44 = in_ebx;
    }
E_102df5f7:;
    in_fs_base->f_0 = loc_10;
    *out_ebx = loc_44;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltPoint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXBlt_BltPoint(((a0) == 0x102df416u ? 1u : (a0) == 0x102df420u ? 2u : (a0) == 0x102df446u ? 3u : (a0) == 0x102df458u ? 4u : (a0) == 0x102df45cu ? 5u : (a0) == 0x102df466u ? 6u : (a0) == 0x102df470u ? 7u : (a0) == 0x102df493u ? 8u : (a0) == 0x102df4a5u ? 9u : (a0) == 0x102df4a9u ? 10u : (a0) == 0x102df4b3u ? 11u : (a0) == 0x102df4c5u ? 12u : (a0) == 0x102df51au ? 13u : (a0) == 0x102df52eu ? 14u : (a0) == 0x102df542u ? 15u : (a0) == 0x102df55cu ? 16u : (a0) == 0x102df568u ? 17u : (a0) == 0x102df56bu ? 18u : (a0) == 0x102df597u ? 19u : (a0) == 0x102df5c6u ? 20u : (a0) == 0x102df5e1u ? 21u : (a0) == 0x102df5f4u ? 22u : (a0) == 0x102df5f5u ? 23u : (a0) == 0x102df5f7u ? 24u : 0u), (struct o_102df400_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (struct o_102df400_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
