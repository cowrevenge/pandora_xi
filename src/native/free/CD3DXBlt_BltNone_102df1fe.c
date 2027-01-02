/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102df1fe */
#define XI_TYPED
#include "CD3DXBlt_BltNone_102df1fe.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXBlt_BltNone(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100030c0_v5 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100030c0_v5 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102df208;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_28.f_0;
            goto E_102df214;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_28.f_0;
            goto E_102df21e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_102df238;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_102df23b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_102df24e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_102df251;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_102df264;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_esi = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_28.f_0;
            goto E_102df267;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102df273;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df284;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102df290;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df298;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102df29c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102df2a6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102df2b0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102df2c5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df2d4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102df2e0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df2e8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102df2ec;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102df2f6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102df2fe;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102df308;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df347;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df350;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102df35e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102df36d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df372;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df37f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102df38b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df397;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df3a2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df3ad;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df3b3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df3b9;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102df3c3;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df3d1;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102df3dd;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102df3e5;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102df3ed;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102df3f0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102df3f1;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102df3f3;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103281d5;
    l_10.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102df208u;
E_102df208:;
    l_28.f_0 = in_esi;
    t1 = ((struct o_102df1fe_1 *)self)->f_8;
    if (((uint8_t)t1) == 1u)
    {
    E_102df21e:;
        l_2c.f_0 = in_ebx;
        l_30.f_0 = in_edi;
        t2 = ((struct o_102df1fe_1 *)self)->f_4->f_1058;
        l_1c.f_0 = t2;
        if ((uint32_t)((struct o_102df1fe_1 *)self)->f_4->f_1058 > (uint32_t)((struct o_102df1fe_1 *)self)->f_0->f_1058)
        {
            eax = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
            ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_0;
            loc_1c = t2;
        }
        else
        {
            eax = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
            ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_0;
            edi = ((struct o_102df1fe_1 *)self)->f_0->f_1058;
        E_102df238:;
            l_1c.f_0 = edi;
            loc_1c = edi;
        }
    E_102df23b:;
        t3 = ((struct o_102defd5_v239 *)eax)->f_105c;
        l_24.f_0 = t3;
        if ((uint32_t)((struct o_102defd5_v239 *)eax)->f_105c < (uint32_t)((struct o_102defd5_v239 *)ecx)->f_105c)
        {
            edx = t3;
            loc_24 = t3;
        }
        else
        {
            edx = t3;
            edi = ((struct o_102defd5_v239 *)ecx)->f_105c;
        E_102df24e:;
            l_24.f_0 = edi;
            loc_24 = edi;
        }
    E_102df251:;
        t4 = ((struct o_102defd5_v244 *)eax)->f_1060;
        l_20.f_0 = t4;
        if ((uint32_t)((struct o_102defd5_v244 *)eax)->f_1060 < (uint32_t)((struct o_102defd5_v244 *)ecx)->f_1060)
        {
            eax = t4;
            ecx = ((struct o_102defd5_v244 *)ecx)->f_1060;
            loc_20 = t4;
        }
        else
        {
            eax = t4;
            ecx = ((struct o_102defd5_v244 *)ecx)->f_1060;
        E_102df264:;
            l_20.f_0 = ecx;
            loc_20 = ecx;
        }
    E_102df267:;
        l_34.f_0 = (uint32_t)((uint32_t)loc_1c << 4u);
        *out_eax = eax;
        {
            l_30.f_0 = in_edi;
            l_2c.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t5 = (XI_AT(-56) Allocator_Generic(XI_ROOM((uint32_t)loc_1c << 4u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        edi = (uint32_t)loc_1c << 4u;
    E_102df273:;
        l_18.f_0 = eax;
        t7 = l_8.f_0;
        l_8.f_0 = 0u;
        if (eax == 0)
        {
            ecx = l_34.f_0;
        E_102df298:;
            t12 = l_14.f_0;
            l_14.f_0 = 0u;
            loc_14 = 0u;
            loc_8 = 0u;
        }
        else
        {
            ecx = l_34.f_0;
            loc_18 = eax;
        E_102df284:;
            l_34.f_0 = (uintptr_t)c_102d2a17;
            t8 = l_1c.f_0;
            l_38.f_0 = t8;
            l_3c.f_0 = 0x10u;
            l_40.f_0 = eax;
            *out_ecx = ecx;
            (XI_AT(-68) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, t8, edx, &pnx_callee_eax, out_edx));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ecx = t9;
            edx = t10;
        E_102df290:;
            t11 = l_18.f_0;
            l_14.f_0 = t11;
            loc_14 = t11;
            loc_8 = l_8.f_0;
        }
    E_102df29c:;
        l_8.f_0 = 0xffffffffu;
        if (loc_14 != 0)
        {
        E_102df2b0:;
            t13 = ((struct o_102df1fe_1 *)self)->f_4->f_1058;
            l_1c.f_0 = t13;
            l_34.f_0 = (uint32_t)((uint32_t)t13 << 4u);
            *out_eax = (uint32_t)t13 << 4u;
            {
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_edx = edx;
                t14 = (XI_AT(-56) Allocator_Generic(XI_ROOM((uint32_t)t13 << 4u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        E_102df2c5:;
            l_18.f_0 = eax;
            l_8.f_0 = 1u;
            if (eax == 0)
            {
                ecx = l_34.f_0;
                loc_18 = eax;
            E_102df2e8:;
                t20 = l_1c.f_0;
                l_1c.f_0 = 0u;
                loc_1c = 0u;
                loc_8 = 1u;
            }
            else
            {
                ecx = l_34.f_0;
                loc_18 = eax;
            E_102df2d4:;
                l_34.f_0 = (uintptr_t)c_102d2a17;
                t16 = l_1c.f_0;
                l_38.f_0 = t16;
                l_3c.f_0 = 0x10u;
                l_40.f_0 = eax;
                *out_ecx = ecx;
                (XI_AT(-68) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, t16, edx, &pnx_callee_eax, out_edx));
                t17 = (*out_ecx);
                t18 = (*out_edx);
                ecx = t17;
                edx = t18;
            E_102df2e0:;
                t19 = l_18.f_0;
                l_1c.f_0 = t19;
                eax = t19;
                loc_1c = t19;
                loc_18 = l_18.f_0;
                loc_8 = l_8.f_0;
            }
        E_102df2ec:;
            l_8.f_0 = 0xffffffffu;
            if (loc_1c != 0)
            {
            E_102df308:;
                l_18.f_0 = 0u;
                t23 = l_20.f_0;
                t24 = l_14.f_0;
                t25 = edi;
                edi = t24;
                eax = 0u;
                ecx = (uint32_t)t25 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = (uint32_t)t25 & 3u;
                while ((uint32_t)ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                t26 = (uint32_t)((struct o_102df1fe_1 *)self)->f_4->f_1058 << 4u;
                t27 = l_1c.f_0;
                edi = t27;
                eax = 0u;
                ecx = (uint32_t)t26 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = (uint32_t)t26 & 3u;
                while ((uint32_t)ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                if (t23 == 0)
                {
                    edx = t26;
                    ebx = t23;
                    goto L_102df3a2;
                }
                edx = t26;
                loc_18 = l_18.f_0;
            L_102df347:;
            E_102df347:;
                if (l_24.f_0 == 0)
                {
                    ebx = l_24.f_0;
                    goto L_102df372;
                }
                ebx = l_24.f_0;
                edi = 0u;
            L_102df350:;
            E_102df350:;
                t28 = l_14.f_0;
                l_34.f_0 = t28;
                l_38.f_0 = loc_18;
                l_3c.f_0 = edi;
                *out_edx = edx;
                XI_CALL_AT(-48, (uintptr_t)((struct o_102df1fe_1 *)self)->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102df1fe_1 *)self)->f_0, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)loc_18, (uintptr_t)t28);
                t29 = (*out_edx);
                edx = t29;
            E_102df35e:;
                t30 = l_14.f_0;
                l_34.f_0 = t30;
                t31 = l_18.f_0;
                l_38.f_0 = t31;
                l_3c.f_0 = edi;
                *out_eax = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4->f_0;
                *out_edx = edx;
                t32 = ((struct o_102df1fe_1 *)self)->f_4->f_0;
                t33 = XI_CALL_AT(-48, (uintptr_t)t32->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102df1fe_1 *)self)->f_4, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)t31, (uintptr_t)t30);
                t34 = (*out_edx);
                eax = t33;
                edx = t34;
            E_102df36d:;
                if (((uint32_t)edi + 1u) < (uint32_t)ebx)
                {
                    edi = (uint32_t)edi + 1u;
                    loc_18 = l_18.f_0;
                    goto L_102df350;
                }
                loc_18 = l_18.f_0;
            L_102df372:;
            E_102df372:;
                if ((uint32_t)ebx >= ((struct o_102df1fe_1 *)self)->f_4->f_105c)
                {
                    goto L_102df397;
                }
                ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
                edi = ebx;
            L_102df37f:;
            E_102df37f:;
                t35 = l_1c.f_0;
                l_34.f_0 = t35;
                l_38.f_0 = loc_18;
                l_3c.f_0 = edi;
                *out_eax = (uintptr_t)(*((struct o_100030c0_v5 **)ecx));
                *out_edx = edx;
                t36 = *((struct o_100030c0_v5 **)ecx);
                t37 = XI_CALL_AT(-48, (uintptr_t)t36->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)loc_18, (uintptr_t)t35);
                t38 = (*out_edx);
                eax = t37;
                edx = t38;
            E_102df38b:;
                if (((uint32_t)edi + 1u) < ((struct o_102df1fe_1 *)self)->f_4->f_105c)
                {
                    ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
                    edi = (uint32_t)edi + 1u;
                    loc_18 = l_18.f_0;
                    goto L_102df37f;
                }
                loc_18 = l_18.f_0;
            L_102df397:;
            E_102df397:;
                l_18.f_0 = (uint32_t)((uint32_t)loc_18 + 1u);
                if (((uint32_t)loc_18 + 1u) < (uint32_t)l_20.f_0)
                {
                    loc_18 = (uint32_t)loc_18 + 1u;
                    goto L_102df347;
                }
                ebx = l_20.f_0;
            L_102df3a2:;
            E_102df3a2:;
                if ((uint32_t)ebx >= ((struct o_102df1fe_1 *)self)->f_4->f_1060)
                {
                    ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
                }
                else
                {
                    ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
                E_102df3ad:;
                    eax = ((struct o_102defd5_v241 *)ecx)->f_105c;
                L_102df3b3:;
                E_102df3b3:;
                    if (eax == 0)
                    {
                        goto L_102df3d1;
                    }
                    edi = 0u;
                L_102df3b9:;
                E_102df3b9:;
                    t39 = l_1c.f_0;
                    l_34.f_0 = t39;
                    l_38.f_0 = ebx;
                    l_3c.f_0 = edi;
                    *out_edx = edx;
                    XI_CALL_AT(-48, (uintptr_t)(*((struct o_100030c0_v5 **)ecx))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)ebx, (uintptr_t)t39);
                    t40 = (*out_edx);
                    edx = t40;
                E_102df3c3:;
                    if (((uint32_t)edi + 1u) < ((struct o_102df1fe_1 *)self)->f_4->f_105c)
                    {
                        ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
                        edi = (uint32_t)edi + 1u;
                        goto L_102df3b9;
                    }
                    eax = ((struct o_102df1fe_1 *)self)->f_4->f_105c;
                L_102df3d1:;
                E_102df3d1:;
                    if (((uint32_t)ebx + 1u) < ((struct o_102df1fe_1 *)self)->f_4->f_1060)
                    {
                        ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
                        ebx = (uint32_t)ebx + 1u;
                        goto L_102df3b3;
                    }
                    ecx = (uintptr_t)((struct o_102df1fe_1 *)self)->f_4;
                }
            E_102df3dd:;
                t41 = l_14.f_0;
                l_34.f_0 = t41;
                *out_eax = eax;
                t42 = (uint32_t)(XI_AT(-56) operator_delete(t41, &pnx_callee_eax, out_ecx));
                t43 = (uint32_t)(*out_ecx);
                t44 = (*out_edx);
                eax = t42;
                ecx = t43;
                edx = t44;
            E_102df3e5:;
                t45 = l_1c.f_0;
                l_38.f_0 = t45;
                (XI_AT(-60) operator_delete(t45, &pnx_callee_eax, out_ecx));
                t46 = (*out_edx);
                edx = t46;
            E_102df3ed:;
                eax = 0u;
            }
            else
            {
            E_102df2f6:;
                t21 = l_14.f_0;
                l_34.f_0 = t21;
                (XI_AT(-56) operator_delete(t21, &pnx_callee_eax, out_ecx));
                t22 = (*out_edx);
                edx = t22;
            E_102df2fe:;
                eax = 0x80004005u;
            }
        E_102df3f0:;
        }
        else
        {
        E_102df2a6:;
            eax = 0x80004005u;
        }
    E_102df3f1:;
        ebx = l_2c.f_0;
        edi = l_30.f_0;
        loc_4 = l_4.f_0;
        loc_28 = l_28.f_0;
    }
    else
    {
    E_102df214:;
        eax = 0x80004005u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_28 = in_esi;
    }
E_102df3f3:;
    t47 = l_10.f_0;
    in_fs_base->f_0 = t47;
    *out_ebx = ebx;
    *out_esi = loc_28;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltNone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXBlt_BltNone(((a0) == 0x102df208u ? 1u : (a0) == 0x102df214u ? 2u : (a0) == 0x102df21eu ? 3u : (a0) == 0x102df238u ? 4u : (a0) == 0x102df23bu ? 5u : (a0) == 0x102df24eu ? 6u : (a0) == 0x102df251u ? 7u : (a0) == 0x102df264u ? 8u : (a0) == 0x102df267u ? 9u : (a0) == 0x102df273u ? 10u : (a0) == 0x102df284u ? 11u : (a0) == 0x102df290u ? 12u : (a0) == 0x102df298u ? 13u : (a0) == 0x102df29cu ? 14u : (a0) == 0x102df2a6u ? 15u : (a0) == 0x102df2b0u ? 16u : (a0) == 0x102df2c5u ? 17u : (a0) == 0x102df2d4u ? 18u : (a0) == 0x102df2e0u ? 19u : (a0) == 0x102df2e8u ? 20u : (a0) == 0x102df2ecu ? 21u : (a0) == 0x102df2f6u ? 22u : (a0) == 0x102df2feu ? 23u : (a0) == 0x102df308u ? 24u : (a0) == 0x102df347u ? 25u : (a0) == 0x102df350u ? 26u : (a0) == 0x102df35eu ? 27u : (a0) == 0x102df36du ? 28u : (a0) == 0x102df372u ? 29u : (a0) == 0x102df37fu ? 30u : (a0) == 0x102df38bu ? 31u : (a0) == 0x102df397u ? 32u : (a0) == 0x102df3a2u ? 33u : (a0) == 0x102df3adu ? 34u : (a0) == 0x102df3b3u ? 35u : (a0) == 0x102df3b9u ? 36u : (a0) == 0x102df3c3u ? 37u : (a0) == 0x102df3d1u ? 38u : (a0) == 0x102df3ddu ? 39u : (a0) == 0x102df3e5u ? 40u : (a0) == 0x102df3edu ? 41u : (a0) == 0x102df3f0u ? 42u : (a0) == 0x102df3f1u ? 43u : (a0) == 0x102df3f3u ? 44u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
