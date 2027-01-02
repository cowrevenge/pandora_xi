/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002040 */
#define XI_TYPED
#include "Gfx_CopySurfaceRectToTexture_10002040.h"
#include "Gfx_ProbeDeviceCaps_10002130.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

uint32_t Gfx_CopySurfaceRectToTexture(uint32_t pnx_entry, uintptr_t self, struct o_10002040_2 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10002040_v107 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10002040_v107 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_10002040_v107 *t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_10002040_v107 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10002040_v107 **t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10002040_v107 **t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10002077;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10002096;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100020a7;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100020c8;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100020df;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100020e7;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_4 = l_4;
            goto E_100020f5;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_4 = l_4;
            goto E_100020f9;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_4 = l_4;
            goto E_100020ff;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10002105;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1000210d;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_4 = l_4;
            goto E_1000211b;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = 1u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_4 = 0u;
    t1 = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)(arg4->f_c - arg4->f_4));
    l_1c.f_0 = t1;
    t2 = ((uint32_t)self & 0xffff0000u) | ((uint16_t)(arg4->f_8 - arg4->f_0_2));
    l_20.f_0 = t2;
    *out_eax = t1;
    *out_edx = in_edx;
    t3 = g_1045666c;
    t4 = ((struct o_10002040_v107 **)(XI_AT(-36) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t3, 0u, 1u, t2, t1, 0, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        ecx = t5;
        esi = (uintptr_t)t4;
        goto L_10002096;
    }
    eax = (uintptr_t)t4;
    edx = t6;
E_10002077:;
    l_10.f_0 = 1u;
    l_14.f_0 = (uintptr_t)((struct o_10002040_v107 **)eax);
    l_18.f_0 = (uintptr_t)((struct o_10002040_v107 **)eax);
    l_1c.f_0 = 0x200u;
    l_20.f_0 = 0x200u;
    *out_eax = (uintptr_t)((struct o_10002040_v107 **)eax);
    *out_edx = edx;
    t7 = g_1045666c;
    t8 = ((struct o_10002040_v107 **)(XI_AT(-36) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t7, (uintptr_t)((struct o_10002040_v107 **)eax), 1u, 0x200u, 0x200u, (struct o_100013c0_t3 *)((struct o_10002040_v107 **)eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0)
    {
        ecx = t9;
        edx = t10;
        esi = (uintptr_t)t8;
        goto L_100020df;
    }
    ecx = t9;
    esi = (uintptr_t)t8;
L_10002096:;
E_10002096:;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)((struct o_10002040_v107 **)esi);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(*((struct o_10002040_v107 **)esi));
    t11 = *((struct o_10002040_v107 **)esi);
    t12 = XI_CALL_AT(-12, (uintptr_t)t11->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)((struct o_10002040_v107 **)esi), (uintptr_t)0u, (uintptr_t)(&l_4));
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    if (((int32_t)t12) < 0)
    {
        ecx = t13;
        edx = t14;
        goto L_100020df;
    }
E_100020a7:;
    l_10.f_0 = 0u;
    l_14.f_0 = 3u;
    l_18.f_0 = arg2;
    l_1c.f_0 = 0u;
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)arg4;
    l_28.f_0 = 0u;
    t15 = l_4;
    l_2c.f_0 = t15;
    *out_eax = t15;
    *out_ecx = arg2;
    *out_edx = arg1;
    t16 = XI_CALL_AT(-12, (uintptr_t)c_102d4535, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)arg4, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)3u, (uintptr_t)0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((int32_t)t16) < 0)
    {
        ecx = t17;
        edx = t18;
        goto L_100020df;
    }
    eax = t16;
E_100020c8:;
    l_10.f_0 = (uintptr_t)arg4;
    l_14.f_0 = arg3;
    t19 = l_4;
    l_18.f_0 = t19;
    *out_eax = eax;
    *out_ecx = arg3;
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-28) Gfx_ProbeDeviceCaps(0u, (struct o_10002040_v107 **)t19, 0, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebp, reg_ebx, (uintptr_t *)(*out_edi), (struct o_10001520_v178 *)(*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (uint32_t)(*out_ecx);
    t22 = (*out_edx);
    if (((uint8_t)t20) != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_10002105;
    }
    ecx = t21;
    edx = t22;
L_100020df:;
E_100020df:;
    if (l_4 == 0)
    {
        eax = l_4;
        loc_4 = l_4;
    }
    else
    {
        eax = l_4;
    E_100020e7:;
        l_10.f_0 = (uintptr_t)((struct o_10002040_v107 **)eax);
        *out_eax = (uintptr_t)((struct o_10002040_v107 **)eax);
        t27 = *((struct o_10002040_v107 **)eax);
        t28 = XI_CALL_AT(-12, (uintptr_t)t27->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10002040_v107 **)eax));
        t29 = (*out_ecx);
        l_4 = 0u;
        eax = t28;
        ecx = t29;
        loc_4 = 0u;
    }
E_100020f5:;
    if (esi != 0)
    {
    E_100020f9:;
        l_10.f_0 = (uintptr_t)((struct o_10002040_v107 **)esi);
        *out_eax = eax;
        t30 = XI_CALL_AT(-12, (uintptr_t)(*((struct o_10002040_v107 **)esi))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10002040_v107 **)esi));
        eax = t30;
        loc_4 = l_4;
    }
E_100020ff:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10002105:;
E_10002105:;
    if (l_4 == 0)
    {
        eax = l_4;
        loc_4 = l_4;
    }
    else
    {
        eax = l_4;
    E_1000210d:;
        l_10.f_0 = (uintptr_t)((struct o_10002040_v107 **)eax);
        *out_eax = (uintptr_t)((struct o_10002040_v107 **)eax);
        t23 = *((struct o_10002040_v107 **)eax);
        t24 = XI_CALL_AT(-12, (uintptr_t)t23->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10002040_v107 **)eax));
        t25 = (uint32_t)(*out_ecx);
        l_4 = 0u;
        eax = t24;
        ecx = t25;
        loc_4 = 0u;
    }
E_1000211b:;
    l_10.f_0 = (uintptr_t)((struct o_10002040_v107 **)esi);
    *out_eax = eax;
    t26 = XI_CALL_AT(-12, (uintptr_t)(*((struct o_10002040_v107 **)esi))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_10002040_v107 **)esi));
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return ((uint32_t)t26 & 0xffffff00u) | 1u;
}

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
#define Gfx_CopySurfaceRectToTexture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a16) Gfx_CopySurfaceRectToTexture(((a0) == 0x10002077u ? 1u : (a0) == 0x10002096u ? 2u : (a0) == 0x100020a7u ? 3u : (a0) == 0x100020c8u ? 4u : (a0) == 0x100020dfu ? 5u : (a0) == 0x100020e7u ? 6u : (a0) == 0x100020f5u ? 7u : (a0) == 0x100020f9u ? 8u : (a0) == 0x100020ffu ? 9u : (a0) == 0x10002105u ? 10u : (a0) == 0x1000210du ? 11u : (a0) == 0x1000211bu ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10002040_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10002040_v107 **)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
