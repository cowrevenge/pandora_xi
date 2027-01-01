/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad010 */
#define XI_TYPED
#include "XiDoorActor_XiDoorActor_get_door_position_100ad010.h"

void XiDoorActor_XiDoorActor_get_door_position(struct o_100ad010_0 *param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, uintptr_t param_4, uintptr_t eax, uintptr_t *out_eax)
{
    uintptr_t cow_eax_base = param_4;
    if (param_1->f_870 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    param_2->f_0 = param_1->f_870->f_ac;
    param_3->f_0 = param_1->f_870->f_b0;
    ((struct o_100013c0_t3 *)param_4)->f_0 = param_1->f_870->f_b4;
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_XiDoorActor_get_door_position(a0, a1, a2, a3, a4, a5) XiDoorActor_XiDoorActor_get_door_position((struct o_100ad010_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
