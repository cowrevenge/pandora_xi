/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101deba0 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_do_Open_101deba0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndBazarMessage_Clear_i_101de750.h"
#include "gcBazaarItemSet_100e0250.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t YkWndBazarSellCtrl_do_Open(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_101dcf00_v26 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)arg1) <= 0)
    {
        goto L_101debc4;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664514, 0u, 0u, 1u, 0u, (uintptr_t)c_101dec10, arg1, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101debc4:;
    if (arg1 == 0)
    {
        *out_edx = in_edx;
        t3 = g_1066348c;
        {
            pnx_callee_eax = arg1;
            t4 = (YkWndBazarMessage_Clear_i((struct o_101de750_0 *)t3, &pnx_callee_eax), pnx_callee_eax);
        }
        t5 = (uintptr_t)((void *)(*out_ecx));
        t6 = (*out_edx);
        if (t4 != 0)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            t7 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)eax)->f_2;
            gcBazaarItemSet(((void *)(*out_ecx)), t7, 0u, &pnx_callee_eax, out_ecx);
        }
    }
    g_1066348c->f_10 = (uint8_t)0u;
    t8 = ((struct o_10134760_v16 *)g_10664508)->f_8;
    *out_eax = t8;
    t9 = g_10664508;
    t10 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t8, 0u, t9, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_do_Open(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndBazarSellCtrl_do_Open((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
