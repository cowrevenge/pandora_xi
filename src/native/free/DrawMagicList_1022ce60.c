/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ce60 */
#define XI_TYPED
#include "DrawMagicList_1022ce60.h"
#include "DrawAbilityList_do_config_flag_get_10220d40.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "menu_miss00_fn_1022c730_1022c730.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#ifdef XI_STACK
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_Draw(sp, ...) (YmMenuShape_Draw)(__VA_ARGS__)
#endif
/* not converted yet: CheckUse_i */
#ifdef XI_JUDGE32
#include "CheckUse_i_1022cf30.h"
#ifdef XI_STACK
#define CheckUse_i(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CheckUse_i)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CheckUse_i(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CheckUse_i)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CheckUse_i(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CheckUse_i(sp, ...) (CheckUse_i)(__VA_ARGS__)
#endif
uintptr_t DrawMagicList(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_1022ce60_4 *arg1, uintptr_t arg3, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, struct o_10025060_3 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10017c20_3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10017c20_3 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022ce71;
        case 2:
            eax = (uintptr_t)((struct o_10017c20_3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_10;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022ce9f;
        case 3:
            eax = (uintptr_t)((struct o_10017c20_3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_10;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022ceac;
        case 4:
            eax = (uintptr_t)((struct o_10017c20_3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_10;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022ceb8;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_10;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022cec3;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_10;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022cec9;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_10;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022cece;
        case 8:
            eax = (uintptr_t)((struct o_10017c20_3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_10;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022ceda;
        case 9:
            eax = (uintptr_t)((struct o_10017c20_3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022cf18;
        case 10:
            eax = (uintptr_t)((struct o_10017c20_3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1022cf2a;
        default:
            break;
    }
E_1022ce60:;
    if (g_10667a74 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = g_10667a74;
    E_1022ce71:;
        *out_eax = arg5;
        *out_edx = in_edx;
        t1 = (menu_miss00_fn_1022c730((struct o_1022c730_0 *)arg1, arg5, out_eax), (*out_eax));
        t2 = (*out_edx);
        *out_eax = (uint32_t)t1 * 5u;
        *out_ecx = (uint32_t)t1 * 0x19u;
        *out_edx = t2;
        t3 = (menu_sortyn_fn_102225f0(2u, out_eax), ((struct o_10017c20_3 *)(*out_eax)));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (arg6 == (uintptr_t)t3)
        {
            edx = t5;
            ebx = arg6;
            esi = t1;
            edi = (uint32_t)edi + ((uint32_t)t1 * 0x64u);
        }
        else
        {
            eax = (uintptr_t)t3;
            ecx = t4;
            edx = t5;
            esi = t1;
            edi = (uint32_t)edi + ((uint32_t)t1 * 0x64u);
        E_1022ce9f:;
            *out_ebp = (uintptr_t)arg1;
            *out_eax = (uintptr_t)((struct o_10017c20_3 *)eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t6 = CheckUse_i(-24, 0x0u, esi, edi, edx, esi, ebx, edi, esi, esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (t6 == 0)
            {
                edx = t8;
                ebx = arg6;
            }
            else
            {
                eax = t6;
                ecx = t7;
                edx = t8;
            E_1022ceac:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = (menu_sortyn_fn_102225f0(1u, out_eax), (*out_eax));
                t10 = (*out_edx);
                edx = t10;
                ebx = t9;
            }
        }
    E_1022ceb8:;
        if (arg1->f_30 == arg5)
        {
            eax = arg5;
            ecx = arg1->f_30;
        }
        else
        {
            ecx = arg1->f_30;
        E_1022cec3:;
            if (arg1->f_6c != 2u)
            {
                eax = arg5;
            }
            else
            {
            E_1022cec9:;
                if (arg1->f_70 != arg5)
                {
                    eax = arg5;
                }
                else
                {
                E_1022cece:;
                    *out_eax = arg5;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t11 = (menu_sortyn_fn_102225f0(3u, out_eax), (*out_eax));
                    t12 = (*out_ecx);
                    t13 = (*out_edx);
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    ebx = t11;
                }
            }
        }
    E_1022ceda:;
        t14 = ((XI_AT(-32) XiAtelMess_fn_1022bda0(out_eax, out_ecx, out_edx)), (*out_eax));
        t15 = (*out_edx);
        t16 = ((XI_AT(-32) MenuPanels_GetRowFirstCell(t14, esi, out_eax, out_ecx, out_edx)), (*out_eax));
        t17 = (*out_ecx);
        *out_edx = (uint32_t)arg3 + 0x12u;
        XI_CALL_AT(-24, (uintptr_t)c_10129f00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)arg3 + 0x12u))), (uintptr_t)arg4, (uintptr_t)t16);
        t18 = (uint32_t)(*out_edx);
        t19 = ((struct o_1022ce60_v157 *)edi)->f_42;
        t20 = ((struct o_1022ce60_v157 *)edi)->f_40;
        *out_eax = t19;
        *out_edx = t18;
        t21 = (DrawAbilityList_do_config_flag_get(t20, t19, out_eax, out_ecx, out_edx), (*out_eax));
        t22 = (uint32_t)(*out_edx);
        if (t21 == 0)
        {
            eax = t21;
            edx = t22;
        }
        else
        {
            eax = t21;
            edx = t22;
        E_1022cf18:;
            *out_eax = eax;
            *out_edx = edx;
            t23 = YmMenuShape_Draw(-36, 0x0u, eax, 0u, arg3, arg4, 0x80808080u, 0u, ebx, edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
        }
    }
E_1022cf2a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef YmMenuShape_Draw
#undef CheckUse_i
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DrawMagicList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) DrawMagicList(((a0) == 0x1022ce71u ? 1u : (a0) == 0x1022ce9fu ? 2u : (a0) == 0x1022ceacu ? 3u : (a0) == 0x1022ceb8u ? 4u : (a0) == 0x1022cec3u ? 5u : (a0) == 0x1022cec9u ? 6u : (a0) == 0x1022ceceu ? 7u : (a0) == 0x1022cedau ? 8u : (a0) == 0x1022cf18u ? 9u : (a0) == 0x1022cf2au ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1022ce60_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (struct o_10025060_3 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
