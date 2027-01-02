/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200310 */
#define XI_TYPED
#include "menu_menu_mes_frnd_10200310.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IgnoreYNCallBack1_10200280.h"
#include "YkWndMessage_YkWndMessage_do_AddMessage7Code37B_10200080.h"
#include "gcFriendServUpdateStart_100e7a20.h"

uintptr_t menu_menu_mes_frnd(void *self, struct o_10200310_1 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_101d1e90_v203 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t1 = (uintptr_t)((XI_AT(-16) IgnoreYNCallBack1((uintptr_t)(&arg1->f_20), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10200310_v15 *)pnx_callee_eax));
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = gcFriendServUpdateStart(0u);
        t5 = (*out_edx);
        if (((int32_t)t4) < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
            if (g_10663ab8 != 0)
            {
                ecx = g_10663ab8;
                t6 = (uintptr_t)arg1->f_24;
                t7 = arg1->f_20;
                t8 = arg1->f_1c;
                t9 = arg1->f_18;
                *out_edx = t9;
                t10 = ((XI_AT(-28) YkWndMessage_YkWndMessage_do_AddMessage7Code37B(0u, (struct o_10200080_1 *)ecx, t6, t9, t8, t7, t8, reg_esi, (struct o_10200080_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        t12 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851fc), reg_esi, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_menu_mes_frnd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_menu_mes_frnd((void *)(uintptr_t)(a0), (struct o_10200310_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
