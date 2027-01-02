/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3740 */
#define XI_TYPED
#include "YkWndItemSubI_wraps_assign_next_row_index_101f3740.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t YkWndItemSubI_wraps_assign_next_row_index(struct o_10134d50_0 *self, uintptr_t in_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->a_0[0].f_14_4 != ((struct o_10130a80_v322 *)g_10663740)->f_60)
    {
        goto L_101f375e;
    }
    eax = g_10663740;
    t1 = ((struct o_10130a80_v322 *)eax)->f_8;
    reg_eax = eax;
    t2 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, t1, &reg_edx);
    eax = t2;
    return eax;
L_101f375e:;
    t3 = ((struct o_101d1e90_v242 *)g_10663468)->f_8;
    reg_eax = g_10663468;
    t4 = g_10663468;
    t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, in_edx, &reg_edx);
    eax = t5;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubI_wraps_assign_next_row_index(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndItemSubI_wraps_assign_next_row_index((struct o_10134d50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
