/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191960 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsCSKLogic_getSelectShapeRow_10191960.h"

void FsCSKLogic_getSelectShapeRow(struct o_10191960_0 *param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1->f_4)
    {
        case 0xe:
            break;
        case 0xf:
            if (((int32_t)param_1->f_c) == 0)
            {
                *out_eax = (uintptr_t)(&g_10378a90.a_0[(int32_t)((int32_t)param_1->f_14)]);
                return;
            }
            *out_eax = (uintptr_t)(&g_10378c70.a_0[(int32_t)((int32_t)param_1->f_14)]);
            return;
        case 0x10:
            if (((int32_t)param_1->f_c) == 0)
            {
                *out_eax = (uintptr_t)(&g_10378e50.a_0[(int32_t)((int32_t)param_1->f_14)]);
                return;
            }
            *out_eax = (uintptr_t)(&g_10379030.a_0[(int32_t)((int32_t)param_1->f_14)]);
            return;
        default:
            *out_eax = 0x0;
            return;
        case 0x20:
            *out_eax = (uintptr_t)((r_10379448 + XI_BY(0x8, 0x10) + ((int32_t)((int32_t)param_1->f_14)) * XI_BY(40, 48)));
            return;
        case 0x21:
            *out_eax = (uintptr_t)((r_10379658 + XI_BY(0x8, 0x10) + ((int32_t)((int32_t)param_1->f_14)) * XI_BY(40, 48)));
            return;
        case 0x22:
            *out_eax = (uintptr_t)((r_10379238 + XI_BY(0x8, 0x10) + ((int32_t)((int32_t)param_1->f_14)) * XI_BY(40, 48)));
            return;
    }
    if (((int32_t)param_1->f_c) == 0)
    {
        *out_eax = (uintptr_t)((r_103785ec + XI_BY(0xe4, 0x128) + ((int32_t)((int32_t)param_1->f_14)) * XI_BY(40, 48)));
        return;
    }
    *out_eax = (uintptr_t)(&g_103788b0.a_0[(int32_t)((int32_t)param_1->f_14)]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_getSelectShapeRow(a0, a1) FsCSKLogic_getSelectShapeRow((struct o_10191960_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
