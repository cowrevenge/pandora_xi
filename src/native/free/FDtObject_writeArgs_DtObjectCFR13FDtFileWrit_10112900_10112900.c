/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112900 */
#define XI_TYPED
#include "FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900_10112900.h"
#include "FDtFileWriter_PutData_1010c720.h"
#include "GNString_Encode_10109fb0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(uint32_t pnx_entry, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x14, uintptr_t arg_0x18, uintptr_t arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_101c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4124)))
#define l_1018 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4120)))
#define l_1014 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4116)))
#define l_1010 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4112)))
#define l_100c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4108)))
#define l_1008 (*(struct o_10109f10_1 *)(uintptr_t)(xi_my + (-4104)))
#define l_1000 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-4096)))
#define arg_at_1c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (28)))
#else
    struct o_10005a40_v6732 l_101c;
    struct o_10005a40_v6732 l_1018;
    struct o_10005a40_v6732 l_1014;
    struct o_100013c0_t3 l_1010;
    struct o_10005a40_v6732 l_100c;
    struct o_10109f10_1 l_1008;
    struct x_menu_conf1 l_1000;
    struct o_10001520_v178 arg_at_1c;
    arg_at_1c.f_0_4 = (uint32_t)arg_0x1c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_100c;
    uint32_t loc_1010;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1011290a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1010 = l_1010.f_0;
            loc_100c = l_100c.f_0;
            goto E_1011291e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011292a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1010 = l_1010.f_0;
            loc_100c = l_100c.f_0;
            goto E_1011292d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10112944;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10112953;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011295e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011296e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011297d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10112988;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10112998;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129a7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129b2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129bb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129c4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129d0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129d7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129de;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129e2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129e7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101129f7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10112a06;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10112a10;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10112a19;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10112a25;
        default:
            break;
    }
E_10112900:;
E_1011290a:;
    l_100c.f_0 = in_esi;
    l_1010.f_0 = in_edi;
    if (((int32_t)arg_0xc) <= 0)
    {
        edx = in_edx;
        edi = arg_0x8;
        loc_100c = in_esi;
        loc_1010 = in_edi;
        goto L_1011292d;
    }
    eax = 0x1011290au;
    edx = in_edx;
    esi = arg_0xc;
    edi = arg_0x8;
    loc_100c = in_esi;
    loc_1010 = in_edi;
L_1011291e:;
E_1011291e:;
    l_1014.f_0 = (uintptr_t)(&g_1036bfe4);
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((XI_AT(-16) FDtFileWriter_PutData(((void *)edi), (uintptr_t)(&g_1036bfe4), (struct x_menu_conf1 *)(&g_1036bfe4), (uintptr_t)((void *)edi), &pnx_callee_edi)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1011292a:;
    if (esi != 1u)
    {
        esi = (uint32_t)esi - 1u;
        loc_100c = l_100c.f_0;
        loc_1010 = l_1010.f_0;
        goto L_1011291e;
    }
    loc_100c = l_100c.f_0;
    loc_1010 = l_1010.f_0;
L_1011292d:;
E_1011292d:;
    t3 = arg_0x10;
    l_1014.f_0 = t3;
    l_1018.f_0 = (uintptr_t)(&g_1034f7e0);
    l_101c.f_0 = (uintptr_t)(&l_1000);
    *out_eax = t3;
    t4 = ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&l_1000), (uintptr_t)(&g_1034f7e0), 0u, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1000), (uintptr_t)(&g_1034f7e0)));
    eax = t4;
E_10112944:;
    l_1014.f_0 = (uintptr_t)(&l_1000);
    *out_edx = (uintptr_t)(&l_1000);
    ((XI_AT(-16) FDtFileWriter_PutData(((void *)edi), (uintptr_t)(&l_1000), &l_1000, (uintptr_t)((void *)edi), &pnx_callee_edi)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_10112953:;
    if (arg_0x14 != 0u)
    {
        eax = arg_0x14;
    E_1011295e:;
        l_1014.f_0 = eax;
        l_1018.f_0 = (uintptr_t)(&g_1036c010);
        l_101c.f_0 = (uintptr_t)(&l_1000);
        *out_eax = (uintptr_t)(&l_1000);
        *out_edx = edx;
        t7 = ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&l_1000), (uintptr_t)(&g_1036c010), 0u, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1000), (uintptr_t)(&g_1036c010)));
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    E_1011296e:;
        l_1014.f_0 = (uintptr_t)(&l_1000);
        *out_edx = edx;
        ((XI_AT(-16) FDtFileWriter_PutData(((void *)edi), (uintptr_t)(&l_1000), &l_1000, (uintptr_t)((void *)edi), &pnx_callee_edi)), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
E_1011297d:;
    if (arg_0x18 == 0)
    {
        eax = arg_0x18;
    }
    else
    {
        eax = arg_0x18;
    E_10112988:;
        l_1014.f_0 = eax;
        l_1018.f_0 = (uintptr_t)(&g_1036c00c);
        l_101c.f_0 = (uintptr_t)(&l_1000);
        *out_edx = (uintptr_t)(&l_1000);
        ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&l_1000), (uintptr_t)(&g_1036c00c), 0u, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1000), (uintptr_t)(&g_1036c00c)));
        t11 = (uint32_t)(*out_edx);
        edx = t11;
    E_10112998:;
        l_1014.f_0 = (uintptr_t)(&l_1000);
        *out_eax = (uintptr_t)(&l_1000);
        *out_edx = edx;
        t12 = ((XI_AT(-16) FDtFileWriter_PutData(((void *)edi), (uintptr_t)(&l_1000), &l_1000, (uintptr_t)((void *)edi), &pnx_callee_edi)), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_101129a7:;
    if (arg_0x1c != 0)
    {
        esi = arg_0x1c;
    E_101129b2:;
        *out_eax = eax;
        t14 = (GNString_fn_10109110((uintptr_t)(&l_1008), out_eax, out_ecx, out_edx), (*out_eax));
        eax = t14;
    E_101129bb:;
        ecx = esi;
        esi = (uintptr_t)(&arg_at_1c);
    L_101129c4:;
    E_101129c4:;
        l_1014.f_0 = 0u;
        l_1018.f_0 = (uintptr_t)(&l_1008);
        *out_eax = (uintptr_t)((struct o_1002c800_v1 *)eax);
        *out_edx = (uintptr_t)(&l_1008);
        t15 = ((XI_AT(-20) GNString_Encode(((struct o_10109fb0_0 *)ecx), (struct o_10109fb0_1 *)(&l_1008), 0u, esi, out_eax, out_edx)), (*out_eax));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_101129d0:;
        if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
        {
            goto L_101129e2;
        }
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    E_101129d7:;
        if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
        {
            ecx = ((struct o_1000d400_0 *)eax)->f_4;
            goto L_101129e2;
        }
        ecx = ((struct o_1000d400_0 *)eax)->f_4;
    E_101129de:;
        eax = ecx;
    L_101129e7:;
    E_101129e7:;
        l_1014.f_0 = eax;
        l_1018.f_0 = (uintptr_t)(&g_1036c004);
        l_101c.f_0 = (uintptr_t)(&l_1000);
        *out_eax = (uintptr_t)(&l_1000);
        *out_edx = edx;
        t18 = ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&l_1000), (uintptr_t)(&g_1036c004), 0u, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1000), (uintptr_t)(&g_1036c004)));
        t19 = (uint32_t)(*out_edx);
        eax = t18;
        edx = t19;
    E_101129f7:;
        l_1014.f_0 = (uintptr_t)(&l_1000);
        *out_eax = eax;
        *out_edx = edx;
        t20 = ((XI_AT(-16) FDtFileWriter_PutData(((void *)edi), (uintptr_t)(&l_1000), &l_1000, (uintptr_t)((void *)edi), &pnx_callee_edi)), 0u);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    E_10112a06:;
        if (((struct o_1002c400_v15 *)esi)->f_4 != 0u)
        {
            ecx = ((struct o_1002c400_v15 *)esi)->f_4;
            esi = (uintptr_t)(&((struct o_1002c400_v15 *)esi)->f_4);
            goto L_101129c4;
        }
    E_10112a10:;
        *out_eax = eax;
        *out_edx = edx;
        t22 = (XI_AT(-12) NetCellFont_Release((struct o_101090a0_0 *)(&l_1008), edx, out_eax, out_ecx, out_edx));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_10112a19:;
    l_1014.f_0 = (uintptr_t)(&g_10350e4c);
    *out_eax = eax;
    t24 = ((XI_AT(-16) FDtFileWriter_PutData(((void *)edi), (uintptr_t)(&g_10350e4c), (struct x_menu_conf1 *)(&g_10350e4c), (uintptr_t)((void *)edi), &pnx_callee_edi)), 0u);
    eax = t24;
E_10112a25:;
    *out_esi = l_100c.f_0;
    *out_edi = l_1010.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101129e2:;
E_101129e2:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_101129e7;
    return eax;
}

#undef fn_10312031
#undef arg_at_1c
#undef l_1000
#undef l_1008
#undef l_100c
#undef l_1010
#undef l_1014
#undef l_1018
#undef l_101c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a6) FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112900(((a0) == 0x1011290au ? 1u : (a0) == 0x1011291eu ? 2u : (a0) == 0x1011292au ? 3u : (a0) == 0x1011292du ? 4u : (a0) == 0x10112944u ? 5u : (a0) == 0x10112953u ? 6u : (a0) == 0x1011295eu ? 7u : (a0) == 0x1011296eu ? 8u : (a0) == 0x1011297du ? 9u : (a0) == 0x10112988u ? 10u : (a0) == 0x10112998u ? 11u : (a0) == 0x101129a7u ? 12u : (a0) == 0x101129b2u ? 13u : (a0) == 0x101129bbu ? 14u : (a0) == 0x101129c4u ? 15u : (a0) == 0x101129d0u ? 16u : (a0) == 0x101129d7u ? 17u : (a0) == 0x101129deu ? 18u : (a0) == 0x101129e2u ? 19u : (a0) == 0x101129e7u ? 20u : (a0) == 0x101129f7u ? 21u : (a0) == 0x10112a06u ? 22u : (a0) == 0x10112a10u ? 23u : (a0) == 0x10112a19u ? 24u : (a0) == 0x10112a25u ? 25u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
