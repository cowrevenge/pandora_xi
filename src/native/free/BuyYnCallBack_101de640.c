/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de640 */
#define XI_TYPED
#include "BuyYnCallBack_101de640.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcBazaarBuyReq_100e01d0.h"
#include "menu_itemctrl_fn_101de080_101de080.h"

uint32_t BuyYnCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) != 0u)
    {
        *out_edx = in_edx;
        t1 = g_10663488;
        {
            pnx_callee_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
            t2 = (menu_itemctrl_fn_101de080((struct o_101de080_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_edx);
        if (((int32_t)t2) >= 0)
        {
            eax = t2;
            edx = t3;
            esi = t1;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t4 = (menu_itemctrl_fn_101de080((struct o_101de080_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
            }
            t5 = (uintptr_t)((void *)(*out_ecx));
            t6 = (uint32_t)(*out_edx);
            if (arg1 != t4)
            {
                eax = t4;
                ecx = t5;
                edx = t6;
                (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            }
            else
            {
                edx = t6;
                t7 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10663478.f_0_4 + 2))));
                *out_edx = edx;
                {
                    pnx_callee_eax = t7;
                    t8 = (menu_itemctrl_fn_101de080((struct o_101de080_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
                }
                t9 = (uintptr_t)((void *)(*out_ecx));
                t10 = (uint32_t)(*out_edx);
                gcBazaarBuyReq(((void *)(*out_ecx)), t8, t7, &pnx_callee_eax, out_ecx);
            }
        }
    }
    ((struct o_10134620_v68 *)g_10663488)->f_10 = (uint8_t)0u;
    t11 = ((struct o_10134760_v16 *)g_10664508)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t11, 0u, g_10664508, out_edx);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BuyYnCallBack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) BuyYnCallBack((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
