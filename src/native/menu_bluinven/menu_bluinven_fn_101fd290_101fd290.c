/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd290 */
#define XI_TYPED
#include "menu_bluinven_fn_101fd290_101fd290.h"
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"

/* not converted yet: menu_bluinven_fn_101fda30 */
#ifdef XI_JUDGE32
#include "menu_bluinven_fn_101fda30_101fda30.h"
#ifdef XI_STACK
#define menu_bluinven_fn_101fda30(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(menu_bluinven_fn_101fda30)((struct menu_bluinven *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_bluinven_fn_101fda30(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(menu_bluinven_fn_101fda30)((struct menu_bluinven *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_bluinven_fn_101fda30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_bluinven_fn_101fda30(sp, ...) (menu_bluinven_fn_101fda30)(__VA_ARGS__)
#endif
uint32_t menu_bluinven_fn_101fd290(struct o_101fd290_0 *self, uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if ((((struct o_101fd290_3 *)arg_0x4)->f_0_1 & 0x7fu) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101fd290_3 *)arg_0x4)->f_0_1;
        goto L_101fd589;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101fd290_3 *)arg_0x4)->f_0_1;
    ebx = arg_0x4;
    t1 = (eax & 0x7fu) + 0x703fu;
    (XI_AT(-40) YkWndMapList_ListEditCallBack((struct o_101fd1f0_0 *)self, t1, 0u));
    ecx = 0u;
    edx = 0x1000000u;
    ebp = (uint32_t)((struct o_101fd290_3 *)ebx)->f_0_4 >> 7u;
    esi = arg_0x4;
    edi = arg_0x4;
L_101fd2cd:;
    if ((((uint32_t)edx) & ebp) == 0u)
    {
        goto L_101fd3e1;
    }
    if (ecx > 0xbu)
    {
        ecx = ecx + 1u;
        goto L_101fd3d7;
    }
    eax = ecx;
    ecx = ecx + 1u;
    switch (eax)
    {
        case 0:
            goto L_101fd2e8;
        case 1:
            goto L_101fd2f6;
        case 2:
            goto L_101fd307;
        case 3:
            goto L_101fd320;
        case 4:
            goto L_101fd33c;
        case 5:
            goto L_101fd34d;
        case 6:
            goto L_101fd35b;
        case 7:
            goto L_101fd371;
        case 8:
            goto L_101fd38a;
        case 9:
            goto L_101fd398;
        case 10:
            goto L_101fd3ac;
        case 11:
            goto L_101fd3c2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101fd2e8:;
    esi = ((struct o_101fd290_3 *)ebx)->f_4;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0xcu;
L_101fd3ce:;
    esi = (uint32_t)esi & 0x1ffu;
L_101fd3d4:;
    edi = (uint32_t)edi & 3u;
L_101fd3d7:;
    if (((int32_t)g_10663aa8) <= ((int32_t)((uint32_t)esi - 1u)))
    {
        eax = g_10663aa8;
        goto L_101fd432;
    }
    esi = (uint32_t)esi - 1u;
L_101fd3e1:;
    if ((((uint32_t)edx) >> 1u) != 0u)
    {
        edx = ((uint32_t)edx) >> 1u;
        goto L_101fd2cd;
    }
    arg_0x4 = 0u;
    eax = 0x1000000u;
    loc_c = 0u;
    loc_8 = 0x1000000u;
L_101fd3fc:;
    if ((eax & ((uint32_t)((struct o_101fd290_3 *)ebx)->f_0_4 >> 7u)) == 0u)
    {
        goto L_101fd572;
    }
    t5 = xi_divs(loc_c, 5u);
    t6 = xi_mods(loc_c, 5u);
    t7 = (uint32_t)arg_0x4;
    arg_0x4 = t7 + 1u;
    if (t7 > 0xbu)
    {
        eax = t5;
        ebp = t6;
        goto L_101fd52e;
    }
    eax = t5;
    ecx = t7;
    edx = t7 + 1u;
    ebp = t6;
    switch (ecx)
    {
        case 0:
            goto L_101fd43e;
        case 1:
            goto L_101fd44c;
        case 2:
            goto L_101fd45d;
        case 3:
            goto L_101fd476;
        case 4:
            goto L_101fd492;
        case 5:
            goto L_101fd4a3;
        case 6:
            goto L_101fd4b1;
        case 7:
            goto L_101fd4c7;
        case 8:
            goto L_101fd4e1;
        case 9:
            goto L_101fd4ef;
        case 10:
            goto L_101fd503;
        case 11:
            goto L_101fd519;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101fd2f6:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_4 >> 9u;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0xeu;
    goto L_101fd3ce;
L_101fd307:;
    t4 = ((struct o_101fd290_3 *)ebx)->f_12_1 & 3u;
    esi = ((uint32_t)((struct o_101fd290_3 *)ebx)->f_4 >> 0x12u) & 0x1ffu;
    edi = t4;
    goto L_101fd3d7;
L_101fd320:;
    esi = (((uint32_t)((struct o_101fd290_3 *)ebx)->f_8 & 0xfu) * 0x20u) + ((uint32_t)((struct o_101fd290_3 *)ebx)->f_4 >> 0x1bu);
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x12u;
    goto L_101fd3d4;
L_101fd33c:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_8 >> 4u;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x14u;
    goto L_101fd3ce;
L_101fd34d:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_8 >> 0xdu;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x16u;
    goto L_101fd3ce;
L_101fd35b:;
    t3 = ((struct o_101fd290_3 *)ebx)->f_13_1 & 3u;
    esi = ((uint32_t)((struct o_101fd290_3 *)ebx)->f_8 >> 0x16u) & 0x1ffu;
    edi = t3;
    goto L_101fd3d7;
L_101fd371:;
    esi = (((uint8_t)((struct o_101fd290_3 *)ebx)->f_c) * 2u) + ((uint32_t)((struct o_101fd290_3 *)ebx)->f_8 >> 0x1fu);
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x1au;
    goto L_101fd3d4;
L_101fd38a:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_c >> 8u;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x1cu;
    goto L_101fd3ce;
L_101fd398:;
    esi = ((uint32_t)((struct o_101fd290_3 *)ebx)->f_c >> 0x11u) & 0x1ffu;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x1eu;
    goto L_101fd3d7;
L_101fd3ac:;
    esi = (((uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 & 7u) * 0x40u) + ((uint32_t)((struct o_101fd290_3 *)ebx)->f_c >> 0x1au);
    edi = ((struct o_101fd290_3 *)ebx)->f_14;
    goto L_101fd3d4;
L_101fd3c2:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 3u;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_14 >> 2u;
    goto L_101fd3ce;
L_101fd432:;
    return eax & 0xffffff00u;
L_101fd43e:;
    esi = ((struct o_101fd290_3 *)ebx)->f_4;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0xcu;
L_101fd525:;
    esi = (uint32_t)esi & 0x1ffu;
L_101fd52b:;
    edi = (uint32_t)edi & 3u;
L_101fd52e:;
    if (((int8_t)(((struct o_n18523 *)&((struct o_103850aa *)&g_103850a8.a_0[0].p_2)->a_0[(int32_t)(g_106638a7[(int32_t)((uint32_t)esi)] >> 4u)])->a_0[(int32_t)((uint32_t)edi)] >> 8u)) < 0)
    {
        edx = (uintptr_t)(&g_106638a7[(int32_t)((uint32_t)esi)]);
        esi = (uint32_t)esi - 1u;
    }
    else
    {
        ecx = ((uint32_t)((uintptr_t)(&g_103850a8.a_0[(int32_t)(g_106638a7[(int32_t)((uint32_t)esi)] >> 4u)]) & 0xffff0000u)) | ((struct o_n18523 *)&((struct o_103850aa *)&g_103850a8.a_0[0].p_2)->a_0[(int32_t)(g_106638a7[(int32_t)((uint32_t)esi)] >> 4u)])->a_0[(int32_t)((uint32_t)edi)];
        edx = (uintptr_t)(&g_106638a7[(int32_t)((uint32_t)esi)]);
        esi = (uint32_t)esi - 1u;
        if (((ecx >> 8u) & 0x40u) != 0u)
        {
            ebp = ebp - 1u;
        }
        else
        {
            ebp = ebp - 1u;
            ebp = ebp - 1u;
        }
    }
    ((uint32_t)menu_bluinven_fn_101fda30(-52, (uintptr_t)self, (uintptr_t)((struct x_menu_conf1 *)edx), edi, (uint32_t)esi + 0x7080u, ebp, eax, &reg_ecx));
    eax = loc_8;
L_101fd572:;
    if ((eax >> 1u) != 0u)
    {
        loc_c = loc_c + 1u;
        loc_8 = eax >> 1u;
        eax = eax >> 1u;
        goto L_101fd3fc;
    }
    eax = eax >> 1u;
L_101fd589:;
    return (eax & 0xffffff00u) | 1u;
L_101fd44c:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_4 >> 9u;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0xeu;
    goto L_101fd525;
L_101fd45d:;
    t10 = ((struct o_101fd290_3 *)ebx)->f_12_1 & 3u;
    esi = ((uint32_t)((struct o_101fd290_3 *)ebx)->f_4 >> 0x12u) & 0x1ffu;
    edi = t10;
    goto L_101fd52e;
L_101fd476:;
    esi = (((uint32_t)((struct o_101fd290_3 *)ebx)->f_8 & 0xfu) * 0x20u) + ((uint32_t)((struct o_101fd290_3 *)ebx)->f_4 >> 0x1bu);
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x12u;
    goto L_101fd52b;
L_101fd492:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_8 >> 4u;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x14u;
    goto L_101fd525;
L_101fd4a3:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_8 >> 0xdu;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x16u;
    goto L_101fd525;
L_101fd4b1:;
    t9 = ((struct o_101fd290_3 *)ebx)->f_13_1 & 3u;
    esi = ((uint32_t)((struct o_101fd290_3 *)ebx)->f_8 >> 0x16u) & 0x1ffu;
    edi = t9;
    goto L_101fd52e;
L_101fd4c7:;
    esi = (((uint8_t)((struct o_101fd290_3 *)ebx)->f_c) * 2u) + ((uint32_t)((struct o_101fd290_3 *)ebx)->f_8 >> 0x1fu);
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x1au;
    goto L_101fd52b;
L_101fd4e1:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_c >> 8u;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x1cu;
    goto L_101fd525;
L_101fd4ef:;
    esi = ((uint32_t)((struct o_101fd290_3 *)ebx)->f_c >> 0x11u) & 0x1ffu;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 0x1eu;
    goto L_101fd52e;
L_101fd503:;
    esi = (((uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 & 7u) * 0x40u) + ((uint32_t)((struct o_101fd290_3 *)ebx)->f_c >> 0x1au);
    edi = ((struct o_101fd290_3 *)ebx)->f_14;
    goto L_101fd52b;
L_101fd519:;
    esi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_10_4 >> 3u;
    edi = (uint32_t)((struct o_101fd290_3 *)ebx)->f_14 >> 2u;
    goto L_101fd525;
    return 0u;
}

#undef menu_bluinven_fn_101fda30

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bluinven_fn_101fd290(a0, a1, a2, a3, a4) (XI_SP(a2) menu_bluinven_fn_101fd290((struct o_101fd290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
