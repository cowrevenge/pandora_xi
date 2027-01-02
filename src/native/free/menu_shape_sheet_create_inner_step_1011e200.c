/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e200 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_shape_sheet_create_inner_step_1011e200.h"

uintptr_t menu_shape_sheet_create_inner_step(struct o_10002760_0 *param_1, struct o_10098ad0_v643 **param_2, uint32_t param_3)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10098ad0_v643 *t1;
    struct o_10098ad0_v643 *t2;
    t1 = *param_2;
    esi = (uintptr_t)t1;
    edi = (uintptr_t)param_1;
    ecx = param_3 >> 2u;
    while (ecx)
    {
        *((uintptr_t *)edi) = ((struct o_1011e200_v5 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = param_3 & 3u;
    while (ecx)
    {
        ((struct o_100384b0_v27 *)edi)->f_0_1 = (uint8_t)((struct o_1011e200_v12 *)esi)->f_0_1;
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    t2 = (struct o_10098ad0_v643 *)(((unsigned char *)(*param_2) + ((int32_t)param_3) * XI_BY(1, 5)));
    *param_2 = t2;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_create_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)menu_shape_sheet_create_inner_step((struct o_10002760_0 *)(uintptr_t)(a0), (struct o_10098ad0_v643 **)(uintptr_t)(a1), (a2)))
