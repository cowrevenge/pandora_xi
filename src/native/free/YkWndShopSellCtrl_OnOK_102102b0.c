/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102102b0 */
#define XI_TYPED
#include "YkWndShopSellCtrl_OnOK_102102b0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "gcShopSellSet_100f8a40.h"

/* not converted yet: gcShopSellReq */
#ifdef XI_JUDGE32
#include "gcShopSellReq_100f89d0.h"
#ifdef XI_STACK
#define gcShopSellReq(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(gcShopSellReq)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define gcShopSellReq(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(gcShopSellReq)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t gcShopSellReq(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcShopSellReq(sp, ...) (gcShopSellReq)(__VA_ARGS__)
#endif
uintptr_t YkWndShopSellCtrl_OnOK(struct o_102102b0_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint8_t)arg2) != 0u)
    {
        if (((int32_t)g_10664504) >= 0)
        {
            eax = g_10664504;
            if (eax <= arg1->f_4)
            {
                t1 = (eax & 0xffffff00u) | arg1->f_2;
                *out_eax = t1;
                *out_ecx = (uintptr_t)arg1;
                *out_edx = in_edx;
                t2 = ((uint32_t)gcShopSellReq(-12, t1, eax, out_eax, out_ecx));
                t3 = (*out_ecx);
                t4 = (uint32_t)(*out_edx);
                if (((uint8_t)t2) != 0u)
                {
                    eax = t2;
                    ecx = t3;
                    edx = t4;
                    (gcShopSellSet(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
                }
            }
        }
    }
    g_1066451c->f_10 = (uint8_t)0u;
    t5 = ((struct o_10134760_v16 *)g_10664508)->f_8;
    *out_eax = t5;
    t6 = g_10664508;
    t7 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t5, 0u, t6, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

#undef gcShopSellReq

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopSellCtrl_OnOK(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndShopSellCtrl_OnOK((struct o_102102b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
