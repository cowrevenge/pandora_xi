/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007b710 */
#define XI_TYPED
#include "cmdf_COM_MAGIC_1007b710.h"
#include "CTkInputCtrl_fn_10159cc0_10159cc0.h"
#include "MenuPanels_SetTargetValuesFromList7A70_1022b850.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"

/* not converted yet: makeActionPacket */
#ifdef XI_JUDGE32
#include "makeActionPacket_100780d0.h"
#ifdef XI_STACK
#define makeActionPacket(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(makeActionPacket)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define makeActionPacket(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(makeActionPacket)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t makeActionPacket(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define makeActionPacket(sp, ...) (makeActionPacket)(__VA_ARGS__)
#endif
/* not converted yet: SeekIdByString */
#ifdef XI_JUDGE32
#include "SeekIdByString_1007a1c0.h"
#ifdef XI_STACK
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#else
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#endif
#else
extern uintptr_t SeekIdByString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SeekIdByString(sp, ...) (SeekIdByString)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_FindTableIdByText */
#ifdef XI_JUDGE32
#include "MenuPanels_FindTableIdByText_1022b430.h"
#ifdef XI_STACK
#define MenuPanels_FindTableIdByText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(MenuPanels_FindTableIdByText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define MenuPanels_FindTableIdByText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(MenuPanels_FindTableIdByText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t MenuPanels_FindTableIdByText(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_FindTableIdByText(sp, ...) (MenuPanels_FindTableIdByText)(__VA_ARGS__)
#endif
uintptr_t cmdf_COM_MAGIC(uint32_t pnx_entry, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_eax, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n17962 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uintptr_t l_14;
    struct o_n17962 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1007b726;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1007b731;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1007b741;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1007b746;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1007b74d;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1007b751;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1007b75d;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b792;
        case 9:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b796;
        case 10:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b79e;
        case 11:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b7a7;
        case 12:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b7b9;
        case 13:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b7d7;
        case 14:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_8 = ((struct o_10002780_0 *)&l_10.a_4[1])->f_0;
            goto E_1007b7e7;
        case 15:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b813;
        default:
            break;
    }
    l_14 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = 0u;
    l_24.f_0 = 0x7fu;
    t1 = (uint32_t)(XI_AT(-40) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, in_eax, (*out_ebx), in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_1007b731;
    }
    edx = t2;
E_1007b726:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg3;
L_1007b731:;
E_1007b731:;
    if (((uint16_t)g_10357a0c) == 0u)
    {
        eax = g_10357a0c;
        edx = 0u;
    }
    else
    {
        eax = g_10357a0c;
    E_1007b741:;
        ecx = (uintptr_t)(&g_10357a0c);
        edx = 0u;
    L_1007b746:;
    E_1007b746:;
        if (arg3 != (uint32_t)((int16_t)eax))
        {
            eax = (uint32_t)((int16_t)eax);
        }
        else
        {
            eax = (uint32_t)((int16_t)eax);
        E_1007b74d:;
            edx = (uint32_t)((int16_t)((struct o_1007b710_v97 *)ecx)->f_2);
        }
    E_1007b751:;
        if (((struct o_1007b710_v98 *)ecx)->f_4 != 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1007b710_v98 *)ecx)->f_4;
            ecx = (uintptr_t)(&((struct o_1007b710_v98 *)ecx)->f_4);
            goto L_1007b746;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1007b710_v98 *)ecx)->f_4;
    }
E_1007b75d:;
    l_20.f_0 = 1u;
    l_24.f_0 = edx;
    t3 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_28.f_0 = t3;
    {
        pnx_callee_eax = eax;
        t4 = MenuPanels_FindTableIdByText(-44, 0x0u, g_103551e0, t3, edx, 1u, reg_ebp, (*out_ebx), (*out_edi), t3, (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t5 = (*out_edx);
    l_2c.f_0 = 0u;
    l_30.f_0 = 1u;
    l_34.f_0 = 0u;
    t6 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    l_38.f_0 = t6;
    t7 = g_103551e0;
    {
        pnx_callee_eax = t7;
        t8 = SeekIdByString(-60, 0x0u, t6, 0u, t6, 0u, 1u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), t5, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t6, 0u, 1u, 0u);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0)
    {
        edx = t10;
        goto L_1007b813;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t8;
    edi = t4;
E_1007b792:;
    if (((int32_t)edi) < 0)
    {
        goto L_1007b813;
    }
E_1007b796:;
    if (((int32_t)edi) >= 1024)
    {
        goto L_1007b813;
    }
E_1007b79e:;
    if (g_1047d498 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
        goto L_1007b7b9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
E_1007b7a7:;
    l_20.f_0 = edi;
    *out_ebx = arg3;
    *out_edx = edx;
    ((XI_AT(-36) MenuPanels_SetTargetValuesFromList7A70((uintptr_t)((void *)ecx), eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), edi, (uint32_t)edi >> 8, (uint32_t)edi >> 16, (uint32_t)edi >> 24, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t11 = (*out_edx);
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = t11;
    return arg3;
L_1007b7b9:;
E_1007b7b9:;
    l_20.f_0 = 0xffffffffu;
    *out_ebx = arg3;
    t12 = ((XI_AT(-36) MenuPanels_SetTargetValuesFromList7A70((uintptr_t)((void *)ecx), eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0xffffffffu, 0xffffffffu >> 8, 0xffffffffu >> 16, 0xffffffffu >> 24, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    l_20.f_0 = (uintptr_t)(&l_10);
    t13 = (XI_AT(-36) CTkInputCtrl_fn_10159cc0(0u, (struct o_10159cc0_1 *)g_1057876c, (struct o_10159cc0_2 *)(&l_10), t12, (*out_edi), (*out_esi), (struct o_10083b40_v384 *)(*out_edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t13) != 0u)
    {
        loc_10 = l_10.f_0;
        loc_8 = ((struct o_10002780_0 *)&l_10.a_4[1])->f_0;
    }
    else
    {
    E_1007b7d7:;
        l_10.f_0 = 0u;
        ((struct o_10002780_0 *)&l_10.a_4[1])->f_0 = 0u;
        loc_10 = 0u;
        loc_8 = 0u;
    }
E_1007b7e7:;
    l_20.f_0 = 0u;
    l_24.f_0 = loc_8;
    t14 = ((struct o_10002780_0 *)&l_10.a_4[0])->f_0;
    l_28.f_0 = t14;
    l_2c.f_0 = loc_10;
    l_30.f_0 = edi;
    l_34.f_0 = 3u;
    t15 = ((struct o_100037d0_3 *)esi)->f_4;
    l_38.f_0 = t15;
    l_3c.f_0 = ((struct o_100037d0_3 *)esi)->f_0;
    *out_edx = loc_10;
    makeActionPacket(-64, (uintptr_t)((void *)(*out_ecx)), edi, loc_10, t14, loc_8, 0u, ((struct o_100037d0_3 *)esi)->f_0, t15, 3u, &pnx_callee_eax, out_ecx);
    t16 = (uint32_t)(*out_edx);
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = t16;
    return arg3;
L_1007b813:;
E_1007b813:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = edx;
    return -(uint32_t)arg3;
}

#undef makeActionPacket
#undef SeekIdByString
#undef MenuPanels_FindTableIdByText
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_MAGIC(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a19) cmdf_COM_MAGIC(((a0) == 0x1007b726u ? 1u : (a0) == 0x1007b731u ? 2u : (a0) == 0x1007b741u ? 3u : (a0) == 0x1007b746u ? 4u : (a0) == 0x1007b74du ? 5u : (a0) == 0x1007b751u ? 6u : (a0) == 0x1007b75du ? 7u : (a0) == 0x1007b792u ? 8u : (a0) == 0x1007b796u ? 9u : (a0) == 0x1007b79eu ? 10u : (a0) == 0x1007b7a7u ? 11u : (a0) == 0x1007b7b9u ? 12u : (a0) == 0x1007b7d7u ? 13u : (a0) == 0x1007b7e7u ? 14u : (a0) == 0x1007b813u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
