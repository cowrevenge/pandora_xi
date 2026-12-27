/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b37a0 */
#define XI_TYPED
#include "XiEvent_XiEvent_get_current_frame_kind_100b37a0.h"

void XiEvent_XiEvent_get_current_frame_kind(struct o_100b37a0_0 *param_1, uintptr_t *out_eax)
{
    struct o_100b37a0_v2 *iVar1;
    iVar1 = &param_1->a_0[(int32_t)((uint32_t)param_1->f_258)];
    if (((int16_t)iVar1->f_24) == 0xff)
    {
        *out_eax = -1;
        return;
    }
    *out_eax = (uint32_t)(-((uint32_t)(((int8_t)iVar1->f_3a) != ((int8_t)param_1->f_23a))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_get_current_frame_kind(a0, a1) XiEvent_XiEvent_get_current_frame_kind((struct o_100b37a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
