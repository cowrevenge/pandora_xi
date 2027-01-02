/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149b90 */
#define XI_TYPED
#include "MeritConfirmMenu_do_reset_thunk_a_a_10149b90.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_do_reset_thunk_a_10161070.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
#endif
uintptr_t MeritConfirmMenu_do_reset_thunk_a_a(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10005a40_v6162 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10149bcc;
        case 2:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10149bd0;
        case 3:
            eax = (uintptr_t)((struct o_10005a40_v6162 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10149c3b;
        default:
            break;
    }
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-16) CTkMenuResource_get_entry((struct o_101c8020_0 *)g_106218fc, arg1, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (XI_AT(-16) YkWndListItem_do_reset_thunk_a((struct o_10160ea0_0 *)g_106218fc, arg1, reg_ebp, reg_ebx, (struct o_1014a460_v6 *)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        *out_edi = t3;
        *out_edx = t4;
        t5 = ((struct o_10005a40_v6162 *)CTkMenuResource_do_RecvEquipList(((void *)(*out_ecx)), arg1, (*out_edx), out_ecx, out_edx));
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = (uintptr_t)t5;
            edx = t6;
        }
        else
        {
            eax = (uintptr_t)t5;
            edx = t6;
            edi = t3;
        E_10149bcc:;
            if (edi != 0)
            {
            E_10149bd0:;
                t7 = ((struct o_1003ebf0_v275 *)eax)->f_2;
                {
                    l_10.f_0 = edi;
                    ((uint32_t)XiStrSnprintfStr(-40, 0x50u, 1u, (uintptr_t)(&g_105782e0), 0x100u, 0xau, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&g_105782e0), 0x100u, 0xau, 0x50u, 1u));
                }
                t8 = ((struct o_10146c60_v169 *)g_10578438)->f_8;
                t9 = g_10578438;
                ((struct o_10146c60_v169 *)t9)->f_3a = (uint8_t)0u;
                ((struct o_10146c60_v169 *)t9)->f_14 = 0u;
                *out_edx = t8;
                t10 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, t9, (*out_edx), &pnx_callee_eax, out_edx));
                t11 = (uintptr_t)((void *)(*out_ecx));
                t12 = (*out_edx);
                *out_edx = t12;
                t13 = StringPageDestroyAll(((void *)(*out_ecx)), 0x82u, (*out_edx), 0xdu, 0x82u, &pnx_callee_eax, out_ecx, out_edx);
                t14 = (*out_edx);
                *out_edx = t14;
                t15 = (uint32_t)(XI_AT(-40) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10578438, 0u, t13, 1u, 0u, (uintptr_t)c_10149c40, arg1, (uintptr_t)(&g_105782e0), 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                t16 = (*out_edx);
                eax = t15;
                edx = t16;
            }
        }
    }
E_10149c3b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef XiStrSnprintfStr
#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenu_do_reset_thunk_a_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) MeritConfirmMenu_do_reset_thunk_a_a(((a0) == 0x10149bccu ? 1u : (a0) == 0x10149bd0u ? 2u : (a0) == 0x10149c3bu ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
