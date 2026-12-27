/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d290 */
#define XI_TYPED
#include "KmItemBase_KmItemBase_Init_PUiUsUc_1021d290.h"

uint32_t KmItemBase_KmItemBase_Init_PUiUsUc(uintptr_t self, struct o_1021d290_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ((struct o_1021d290_0 *)self)->f_0 = arg1->f_0;
    t1 = arg1->f_4;
    ((struct o_1021d290_0 *)self)->f_4 = t1;
    t2 = arg1->f_8;
    ((struct o_1021d290_0 *)self)->f_8 = t2;
    t3 = arg1->f_c;
    ((struct o_1021d290_0 *)self)->f_c = t3;
    ((struct o_1021d290_0 *)self)->f_10 = (uint8_t)((uint8_t)arg3);
    ((struct o_1021d290_0 *)self)->f_14 = (uint16_t)((uint16_t)arg2);
    *out_edx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg2);
    return (t3 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItemBase_KmItemBase_Init_PUiUsUc(a0, a1, a2, a3, a4) KmItemBase_KmItemBase_Init_PUiUsUc((uintptr_t)(uintptr_t)(a0), (struct o_1021d290_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
