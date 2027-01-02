/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025eae0 */
#define XI_TYPED
#include "CBaseRenderer_GetPin_1025eae0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CRendererInputPin_ctor_1025f8d0.h"

uintptr_t CBaseRenderer_GetPin(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    struct o_100057d0_v234 *t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uintptr_t t5;
    struct o_1025eae0_11 *t6;
    uint32_t t7;
    uint32_t t8;
    struct o_1025eae0_11 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            self = machine_edi - 0xc4u;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025eb1c;
        case 2:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025eb39;
        case 3:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025eb42;
        case 4:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025eb60;
        case 5:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025eb74;
        case 6:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025eb76;
        case 7:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_edi - 0xc4u;
            goto E_1025eb81;
        case 8:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025eb9e;
        case 9:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025eba4;
        case 10:
            eax = (uintptr_t)((struct o_1025eae0_11 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1025ebcd;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327673;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = self + 0xc4u;
    l_14 = (uint32_t)(self + 0xc4u);
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0_4 = 0u;
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        ecx = t2;
        edx = t3;
        goto L_1025eb39;
    }
    eax = arg_0x4;
    ecx = t2;
    edx = t3;
E_1025eb1c:;
    l_24.f_0 = self + 0xc4u;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t4 = (uint32_t)(*out_edx);
    t5 = l_c.f_0;
    in_fs_base->f_0 = t5;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return 0u;
L_1025eb39:;
E_1025eb39:;
    if (((struct o_1025eae0_1 *)self)->f_78 != 0)
    {
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_1025ebcd;
    }
E_1025eb42:;
    l_24.f_0 = 0xe0u;
    arg_0x4 = 0u;
    *out_eax = eax;
    {
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t6 = ((struct o_1025eae0_11 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(0xe0u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    l_10.f_0 = (uintptr_t)t6;
    l_4.f_0_1 = (uint8_t)1u;
    if (t6 == 0)
    {
        ecx = t7;
        edx = t8;
    E_1025eb74:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t6;
        edx = t8;
    E_1025eb60:;
        l_24.f_0 = (uintptr_t)(&g_10385e28);
        l_28.f_0 = (uintptr_t)(&arg_at_4);
        l_2c.f_0 = self;
        *out_eax = (uintptr_t)((struct o_1025eae0_11 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (uint32_t)(*out_esi);
            t9 = ((XI_AT(-48) CRendererInputPin_ctor((struct o_1025f8d0_0 *)((struct o_1025eae0_11 *)eax), (struct o_1025f8d0_1 *)self, (uintptr_t)(&arg_at_4), (struct o_10001520_v178 *)(&g_10385e28), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_1025eae0_11 *)pnx_callee_eax));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        eax = (uintptr_t)t9;
        ecx = t10;
        edx = t11;
    }
E_1025eb76:;
    l_4.f_0_1 = (uint8_t)0u;
    ((struct o_1025eae0_1 *)self)->f_78 = eax;
    if (eax != 0)
    {
        goto L_1025eb9e;
    }
E_1025eb81:;
    l_24.f_0 = self + 0xc4u;
    *out_edx = edx;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t12 = (*out_edx);
    t13 = l_c.f_0;
    t14 = l_18.f_0;
    t15 = l_1c.f_0;
    t16 = l_20.f_0;
    in_fs_base->f_0 = t13;
    *out_ebx = t14;
    *out_esi = t15;
    *out_edi = t16;
    *out_edx = t12;
    return 0u;
L_1025eb9e:;
E_1025eb9e:;
    if (((int32_t)arg_0x4) >= 0)
    {
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_1025ebcd;
    }
E_1025eba4:;
    l_24.f_0 = 1u;
    *out_eax = (uintptr_t)((struct o_1025eae0_v104 *)eax);
    *out_edx = (uintptr_t)((struct o_1025eae0_v104 *)eax)->f_0;
    t17 = ((struct o_1025eae0_v104 *)eax)->f_0;
    t18 = XI_CALL_AT(-32, (uintptr_t)t17->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025eae0_v104 *)eax), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    l_24.f_0 = self + 0xc4u;
    ((struct o_1025eae0_1 *)self)->f_78 = 0u;
    *out_edx = t20;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t21 = (*out_edx);
    t22 = l_c.f_0;
    t23 = l_18.f_0;
    t24 = l_1c.f_0;
    t25 = l_20.f_0;
    in_fs_base->f_0 = t22;
    *out_ebx = t23;
    *out_esi = t24;
    *out_edi = t25;
    *out_edx = t21;
    return 0u;
L_1025ebcd:;
E_1025ebcd:;
    l_24.f_0 = self + 0xc4u;
    *out_edx = edx;
    t26 = ((struct o_1025eae0_1 *)self)->f_78;
    XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xc4u));
    t27 = (*out_edx);
    t28 = l_c.f_0;
    t29 = l_18.f_0;
    t30 = l_1c.f_0;
    t31 = l_20.f_0;
    in_fs_base->f_0 = t28;
    *out_ebx = t29;
    *out_esi = t30;
    *out_edi = t31;
    *out_edx = t27;
    return t26;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetPin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) CBaseRenderer_GetPin(((a0) == 0x1025eb1cu ? 1u : (a0) == 0x1025eb39u ? 2u : (a0) == 0x1025eb42u ? 3u : (a0) == 0x1025eb60u ? 4u : (a0) == 0x1025eb74u ? 5u : (a0) == 0x1025eb76u ? 6u : (a0) == 0x1025eb81u ? 7u : (a0) == 0x1025eb9eu ? 8u : (a0) == 0x1025eba4u ? 9u : (a0) == 0x1025ebcdu ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
