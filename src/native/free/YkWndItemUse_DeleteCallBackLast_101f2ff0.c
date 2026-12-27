/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2ff0 */
#define XI_TYPED
#include "YkWndItemUse_DeleteCallBackLast_101f2ff0.h"
#include "gcItemDumpSet_100eb6c0.h"

/* not converted yet: CTkItemInfo_show_for_item_shared_step */
#ifdef XI_JUDGE32
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#define CTkItemInfo_show_for_item_shared_step(a0, a1) (CTkItemInfo_show_for_item_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkItemInfo_show_for_item_shared_step(uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndItemUse_DeleteCallBackLast(struct o_101f2ff0_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (((uint8_t)arg2) != 0u)
    {
        if (arg1 != 0)
        {
            if (arg1->f_0 != 0u)
            {
                *out_edx = in_edx;
                t1 = (CTkItemInfo_show_for_item_shared_step((uintptr_t)arg1, &pnx_callee_eax), pnx_callee_eax);
                t2 = (uint32_t)(*out_edx);
                if (t1 == 0x12u)
                {
                    eax = t1;
                    edx = t2;
                }
                else
                {
                    eax = t1;
                    t3 = arg1->f_4;
                    t4 = arg1->f_2;
                    *out_edx = t4;
                    t5 = gcItemDumpSet(((void *)(*out_ecx)), eax, t4, t3, (uint32_t)edx, &pnx_callee_eax, out_ecx, out_edx);
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
                (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103820e4), 0u, out_edx), 0u);
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_DeleteCallBackLast(a0, a1, a2, a3, a4, a5) YkWndItemUse_DeleteCallBackLast((struct o_101f2ff0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
