/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008ea0 */
#define XI_TYPED
#include "Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a_10008ea0.h"

uintptr_t Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            goto E_10008ea9;
        case 2:
            eax = (uint32_t)(*out_eax);
            goto E_10008eb2;
        case 3:
            eax = (uint32_t)(*out_eax);
            goto E_10008ec4;
        default:
            break;
    }
E_10008ea0:;
    if (g_1045654c == 0)
    {
        goto L_10008ec4;
    }
E_10008ea9:;
    if (g_10456550 == 0)
    {
        goto L_10008ec4;
    }
    eax = g_10456550;
E_10008eb2:;
    *out_eax = eax;
    XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)arg1, (uintptr_t)arg2);
    t1 = (uint32_t)(*out_eax);
    return t1;
L_10008ec4:;
E_10008ec4:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(((a0) == 0x10008ea9u ? 1u : (a0) == 0x10008eb2u ? 2u : (a0) == 0x10008ec4u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
