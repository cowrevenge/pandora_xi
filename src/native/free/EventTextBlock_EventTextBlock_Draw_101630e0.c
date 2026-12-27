/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101630e0 */
#define XI_TYPED
#include "EventTextBlock_EventTextBlock_Draw_101630e0.h"
#include "EventTextBlock_DrawBgRect_10163390.h"
#include "TextInputFiles_DrawTextBlockOnce_1019ebb0.h"

void EventTextBlock_EventTextBlock_Draw(struct o_10009710_1 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uintptr_t)((struct o_101630e0_3 *)(*out_ecx));
    if (((int32_t)param_1->f_c) != 0)
    {
        *out_eax = ((XI_AT(-4) EventTextBlock_DrawBgRect((struct o_100030c0_v5 *)param_1, (*out_eax), out_edx)), 0u);
        XI_CALL_AT(0, (uintptr_t)((struct o_10017810_v6 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10002be0_v0 *)g_1045666c)->f_c, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
        *out_eax = (XI_AT(-4) TextInputFiles_DrawTextBlockOnce((struct o_1019ebb0_0 *)((struct o_101630e0_3 *)(*out_ecx)), (uint32_t)(*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, out_edx));
        XI_CALL_AT(0, (uintptr_t)((struct o_10017810_v6 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10002be0_v0 *)g_1045666c)->f_c, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTextBlock_EventTextBlock_Draw(a0, a1, a2, a3, a4, a5) (XI_SP(a1) EventTextBlock_EventTextBlock_Draw((struct o_10009710_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
