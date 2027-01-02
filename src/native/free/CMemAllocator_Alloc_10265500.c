/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265500 */
#define XI_TYPED
#include "CMemAllocator_Alloc_10265500.h"
#include "Allocator_Generic_10311bfb.h"
#include "CBaseAllocator_Alloc_10265270.h"
#include "CMemAllocator_ReallyFree_10265660.h"
#include "CMemAllocator_set_properties_fields_102639a0.h"

uint32_t CMemAllocator_Alloc(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    struct o_10265500_13 *t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    struct o_10265500_13 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10265520;
        case 2:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10265525;
        case 3:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10265527;
        case 4:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10265547;
        case 5:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10265563;
        case 6:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1026556c;
        case 7:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10265573;
        case 8:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1026557a;
        case 9:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1026558a;
        case 10:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10265593;
        case 11:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10265597;
        case 12:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102655b4;
        case 13:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102655d3;
        case 14:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102655dd;
        case 15:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102655eb;
        case 16:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10265608;
        case 17:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10265628;
        case 18:
            eax = (uintptr_t)((struct o_10265500_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1026562f;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327dd8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if (self == 0)
    {
        eax = t1;
        loc_c = t1;
    E_10265525:;
        ebp = 0u;
    }
    else
    {
        eax = t1;
        loc_c = t1;
    E_10265520:;
        ebp = self + 0x10u;
    }
E_10265527:;
    l_24.f_0 = ebp;
    l_10.f_0 = ebp;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CBaseAllocator_Alloc((struct o_10265270_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((int32_t)t4) >= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t4;
        goto L_10265563;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t4;
E_10265547:;
    l_24.f_0 = ebp;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t7 = (uint32_t)(*out_edx);
    t8 = l_c.f_0;
    t9 = l_14.f_0;
    t10 = l_18.f_0;
    t11 = l_1c.f_0;
    t12 = l_20.f_0;
    in_fs_base->f_0 = t8;
    *out_ebx = t9;
    *out_esi = t11;
    *out_edi = t12;
    *out_ebp = t10;
    *out_edx = t7;
    return edi;
L_10265563:;
E_10265563:;
    if (edi == 1u)
    {
        goto L_1026562f;
    }
E_1026556c:;
    if (((struct o_10265500_1 *)self)->f_60 != 0)
    {
        eax = ((struct o_10265500_1 *)self)->f_60;
    E_10265573:;
        (XI_AT(-36) CMemAllocator_ReallyFree(0u, (struct o_10265660_1 *)self, (*out_eax), edx, (*out_esi), (struct o_10265660_1 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t13 = (uint32_t)(*out_edx);
        edx = t13;
    }
E_1026557a:;
    if (((int32_t)((struct o_10265500_1 *)self)->f_44) <= 1)
    {
        ecx = ((struct o_10265500_1 *)self)->f_44;
        edi = ((struct o_10265500_1 *)self)->f_40 + ((struct o_10265500_1 *)self)->f_48;
    }
    else
    {
        ecx = ((struct o_10265500_1 *)self)->f_44;
        edi = ((struct o_10265500_1 *)self)->f_40 + ((struct o_10265500_1 *)self)->f_48;
    E_1026558a:;
        t14 = xi_divs(edi, (uint32_t)ecx);
        t15 = xi_mods(edi, (uint32_t)ecx);
        if (t15 == 0)
        {
            edx = t15;
        }
        else
        {
            edx = t15;
        E_10265593:;
            edi = ((uint32_t)ecx + edi) - (uint32_t)edx;
            ecx = (uint32_t)ecx - (uint32_t)edx;
        }
    }
E_10265597:;
    l_24.f_0 = 4u;
    l_28.f_0 = 0x1000u;
    t16 = ((struct o_10265500_1 *)self)->f_38 * edi;
    l_2c.f_0 = t16;
    l_30.f_0 = 0u;
    *out_eax = t16;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t17 = XI_CALL_AT(-32, (uintptr_t)g_10329228, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0x1000u, (uintptr_t)4u);
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    ((struct o_10265500_1 *)self)->f_60 = t17;
    if (t17 != 0)
    {
        eax = t17;
        edx = t19;
        goto L_102655d3;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
L_102655b4:;
E_102655b4:;
    l_24.f_0 = ebp;
    *out_edx = edx;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t33 = (*out_edx);
    t34 = l_c.f_0;
    t35 = l_14.f_0;
    t36 = l_18.f_0;
    t37 = l_1c.f_0;
    t38 = l_20.f_0;
    in_fs_base->f_0 = t34;
    *out_ebx = t35;
    *out_esi = t37;
    *out_edi = t38;
    *out_ebp = t36;
    *out_edx = t33;
    return 0x8007000eu;
L_102655d3:;
E_102655d3:;
    if (((int32_t)((struct o_10265500_1 *)self)->f_3c) >= ((int32_t)((struct o_10265500_1 *)self)->f_38))
    {
        ecx = ((struct o_10265500_1 *)self)->f_3c;
        goto L_10265628;
    }
    ecx = ((struct o_10265500_1 *)self)->f_3c;
    ebx = eax;
L_102655dd:;
E_102655dd:;
    l_24.f_0 = 0x48u;
    *out_eax = eax;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t20 = ((struct o_10265500_13 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t21 = (uint32_t)(*out_ecx);
    t22 = (uint32_t)(*out_edx);
    if (t20 == 0)
    {
        eax = (uintptr_t)t20;
        ecx = t21;
        edx = t22;
        goto L_102655b4;
    }
    eax = (uintptr_t)t20;
E_102655eb:;
    t23 = ((struct o_10265500_1 *)self)->f_40;
    l_24.f_0 = t23;
    t24 = (uint32_t)ebx + ((struct o_10265500_1 *)self)->f_48;
    l_28.f_0 = t24;
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = self;
    l_34.f_0 = 0u;
    *out_eax = (uintptr_t)((struct o_10265500_13 *)eax);
    *out_edx = (uintptr_t)(&l_10);
    t25 = ((struct o_10265500_13 *)CMemAllocator_set_properties_fields((struct o_102639a0_0 *)((struct o_10265500_13 *)eax), 0u, self, (uintptr_t)(&l_10), t24, (uint32_t)t23));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 == 0)
    {
        eax = (uintptr_t)t25;
        ecx = t26;
        edx = t27;
        goto L_102655b4;
    }
    eax = (uintptr_t)t25;
    edx = t27;
E_10265608:;
    t28 = ((struct o_10265500_1 *)self)->f_28;
    ((struct o_10265500_v237 *)eax)->f_1c = t28;
    t29 = ((struct o_10265500_1 *)self)->f_2c;
    ((struct o_10265500_1 *)self)->f_28 = (uintptr_t)((struct o_10265500_v237 *)eax);
    ((struct o_10265500_1 *)self)->f_2c = (uint32_t)(t29 + 1u);
    t30 = ((struct o_10265500_1 *)self)->f_3c + 1u;
    t31 = ((struct o_10265500_1 *)self)->f_38;
    t32 = ((struct o_10265500_1 *)self)->f_3c;
    ((struct o_10265500_1 *)self)->f_3c = t30;
    if (((int32_t)(t32 + 1u)) < ((int32_t)t31))
    {
        eax = t30;
        ecx = t31;
        ebx = (uint32_t)ebx + edi;
        goto L_102655dd;
    }
    eax = t30;
    ecx = t31;
L_10265628:;
E_10265628:;
    ((struct o_10265500_1 *)self)->f_4c = 0u;
L_1026562f:;
E_1026562f:;
    l_24.f_0 = ebp;
    *out_edx = edx;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t39 = (*out_edx);
    t40 = l_c.f_0;
    t41 = l_14.f_0;
    t42 = l_18.f_0;
    t43 = l_1c.f_0;
    t44 = l_20.f_0;
    in_fs_base->f_0 = t40;
    *out_ebx = t41;
    *out_esi = t43;
    *out_edi = t44;
    *out_ebp = t42;
    *out_edx = t39;
    return 0u;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_Alloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CMemAllocator_Alloc(((a0) == 0x10265520u ? 1u : (a0) == 0x10265525u ? 2u : (a0) == 0x10265527u ? 3u : (a0) == 0x10265547u ? 4u : (a0) == 0x10265563u ? 5u : (a0) == 0x1026556cu ? 6u : (a0) == 0x10265573u ? 7u : (a0) == 0x1026557au ? 8u : (a0) == 0x1026558au ? 9u : (a0) == 0x10265593u ? 10u : (a0) == 0x10265597u ? 11u : (a0) == 0x102655b4u ? 12u : (a0) == 0x102655d3u ? 13u : (a0) == 0x102655ddu ? 14u : (a0) == 0x102655ebu ? 15u : (a0) == 0x10265608u ? 16u : (a0) == 0x10265628u ? 17u : (a0) == 0x1026562fu ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
