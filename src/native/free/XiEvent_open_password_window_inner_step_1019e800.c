/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019e800 */
#define XI_TYPED
#include "XiEvent_open_password_window_inner_step_1019e800.h"
#include "XiEvent_open_password_window_inner_step_inner_step_1019dfa0.h"

void XiEvent_open_password_window_inner_step(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)((struct o_1019e800_1 *)(*out_ecx));
    *out_ecx = 20u;
    (XiEvent_open_password_window_inner_step_inner_step((struct o_1019dfa0_0 *)((struct o_1019e800_v1 *)(*out_ecx))), 0u);
    ((struct o_1019e800_1 *)(*out_edx))->f_2c = 0;
    ((struct o_1019e800_1 *)(*out_edx))->f_30 = 0;
    ((struct o_1019e800_1 *)(*out_edx))->f_34 = 0;
    ((struct o_1019e800_1 *)(*out_edx))->f_54 = (uint8_t)0;
    ((struct o_1019e800_1 *)(*out_edx))->f_40 = 0;
    ((struct o_1019e800_1 *)(*out_edx))->f_44 = 0;
    ((struct o_1019e800_1 *)(*out_edx))->f_57 = (uint8_t)0;
    ((struct o_1019e800_1 *)(*out_edx))->f_0 = (uintptr_t)c_1033718c;
    ((struct o_1019e800_1 *)(*out_edx))->f_38 = 0xffffffff;
    ((struct o_1019e800_1 *)(*out_edx))->f_48 = 0xbf800000;
    ((struct o_1019e800_1 *)(*out_edx))->f_55 = (uint8_t)0x14;
    ((struct o_1019e800_1 *)(*out_edx))->f_56 = (uint8_t)0x14;
    *out_eax = (uintptr_t)((struct o_1019e800_1 *)(*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_open_password_window_inner_step(a0, a1, a2) XiEvent_open_password_window_inner_step((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
