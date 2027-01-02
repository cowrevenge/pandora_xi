/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6be0 */
#define XI_TYPED
#include "YkMyroom_ctor_step_ClearWords_101d6be0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_roomlist_fn_101d6c80_101d6c80.h"

void YkMyroom_ctor_step_ClearWords(struct o_101d6be0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0u;
    param_1->f_c = (uint8_t)1u;
    param_1->f_0 = (void *)c_10338540;
    menu_roomlist_fn_101d6c80((struct o_10134d50_0 *)param_1);
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_ctor_step_ClearWords(a0, a1, a2, a3, a4, a5) YkMyroom_ctor_step_ClearWords((struct o_101d6be0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
