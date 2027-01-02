/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234230 */
#define XI_TYPED
#include "menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_10234230.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"

void menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(struct o_102041d0_v600 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    struct o_1022f540_v10 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_8;
    *out_edx = in_edx;
    t2 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 0u, t1, (*out_edx), out_eax, out_edx));
    t3 = (*out_edx);
    if (((uint8_t)arg1) != 0u)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t3;
        if ((*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c)) != 0)
        {
            ecx = *((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c);
            *out_eax = eax;
            t4 = ((XI_AT(-4) KaListBox_EnableDraw((struct o_10221c30_0 *)ecx, edx, out_eax, out_edx)), (*out_eax));
            t5 = (*out_edx);
            (KaListBox_EnableDrawScroll((struct o_10221c50_0 *)(*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c)), eax, &pnx_callee_ecx, out_edx), 0u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac((struct o_102041d0_v600 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
