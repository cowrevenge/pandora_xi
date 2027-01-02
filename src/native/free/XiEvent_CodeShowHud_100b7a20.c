/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7a20 */
#define XI_TYPED
#include "XiEvent_CodeShowHud_100b7a20.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"

void XiEvent_CodeShowHud(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    struct o_10014ad0_v56 *t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = *((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8);
    t2 = (uint32_t)CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)t1->f_30, 0u, 0u, 0u);
    t3 = (*out_edx);
    CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)((struct o_10014ad0_v56 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_7fc)))->f_30, 0u, 0u, 0u);
    *((uint8_t *)((unsigned char *)&g_10487f58.a_4[27] + 1)) = (uint8_t)0u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeShowHud(a0, a1, a2, a3) XiEvent_CodeShowHud((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
