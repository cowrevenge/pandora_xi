/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ae00 */
#define XI_TYPED
#include "YNCallBack_i_1022ae00.h"
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaMenuEvitem_lock_list_1022a7b0.h"

/* not converted yet: KaListBox_EnableDrawScroll */
#ifdef XI_JUDGE32
#include "KaListBox_EnableDrawScroll_10221c60.h"
#ifdef XI_STACK
#define KaListBox_EnableDrawScroll(sp, a0, a1, a3, a4) (KaListBox_EnableDrawScroll)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_EnableDrawScroll(sp, a0, a1, a3, a4) (KaListBox_EnableDrawScroll)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_EnableDrawScroll(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_EnableDrawScroll(sp, ...) (KaListBox_EnableDrawScroll)(__VA_ARGS__)
#endif
/* not converted yet: KaListBox_EnableDraw */
#ifdef XI_JUDGE32
#include "KaListBox_EnableDraw_10221c70.h"
#ifdef XI_STACK
#define KaListBox_EnableDraw(sp, a0, a1, a3, a4) (KaListBox_EnableDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_EnableDraw(sp, a0, a1, a3, a4) (KaListBox_EnableDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_EnableDraw(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_EnableDraw(sp, ...) (KaListBox_EnableDraw)(__VA_ARGS__)
#endif
/* not converted yet: YNCallBack_send_scenario_item */
#ifdef XI_JUDGE32
#include "YNCallBack_send_scenario_item_1022b040.h"
#ifdef XI_STACK
#define YNCallBack_send_scenario_item(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, ...) (YNCallBack_send_scenario_item)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YNCallBack_send_scenario_item(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, ...) (YNCallBack_send_scenario_item)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YNCallBack_send_scenario_item(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define YNCallBack_send_scenario_item(sp, ...) (YNCallBack_send_scenario_item)(__VA_ARGS__)
#endif
uint32_t YNCallBack_i(uint32_t param_1, uint32_t esi, struct o_1022ae00_2 *in_esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)g_106671d4;
    *out_ecx = (uintptr_t)in_esi;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)g_106671d4;
    *out_eax = (KaListBox_EnableDraw(-8, (uintptr_t)((struct o_1022ae00_2 *)(*out_ecx)), (*out_edx), out_eax, out_edx), (*out_eax));
    *out_eax = (KaListBox_EnableDrawScroll(-8, (uintptr_t)in_esi, (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if (param_1 == 1)
    {
        iVar1 = KaListBox_KaListBox_get_entry((struct o_1022a7d0_0 *)in_esi, ((struct o_102294d0_v1 *)iVar1)->f_30, out_edx);
        if ((-1) < (uint32_t)iVar1)
        {
            *out_eax = (YNCallBack_send_scenario_item(-12, (uintptr_t)((struct o_1022ae00_2 *)(*out_ecx)), (*out_edx), iVar1, 0u, 0u, 0u, 0u, iVar1, &pnx_callee_ecx, iVar1), 0u);
            {
                uint32_t v = arg_0x0;
                *out_esi = v;
            }
            return ((XI_AT(0) KaMenuEvitem_lock_list((struct o_1022a7b0_0 *)in_esi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
            return 1;
        }
    }
    return 0;
    return 0;
    return 0u;
}

#undef KaListBox_EnableDrawScroll
#undef KaListBox_EnableDraw
#undef YNCallBack_send_scenario_item

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_i(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) YNCallBack_i((a0), (a1), (struct o_1022ae00_2 *)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
