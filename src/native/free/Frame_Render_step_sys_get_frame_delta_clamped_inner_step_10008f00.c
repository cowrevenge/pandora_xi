/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008f00 */
#define XI_TYPED
#include "Frame_Render_step_sys_get_frame_delta_clamped_inner_step_10008f00.h"

uintptr_t Frame_Render_step_sys_get_frame_delta_clamped_inner_step(uint32_t pnx_entry, uint32_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            goto E_10008f09;
        case 2:
            eax = (uint32_t)(*out_eax);
            goto E_10008f12;
        case 3:
            eax = (uint32_t)(*out_eax);
            goto E_10008f1f;
        default:
            break;
    }
E_10008f00:;
    if (g_1045654c == 0)
    {
        goto L_10008f1f;
    }
E_10008f09:;
    if (g_10456558 == 0)
    {
        goto L_10008f1f;
    }
    eax = g_10456558;
E_10008f12:;
    *out_eax = eax;
    t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg1);
    return t1;
L_10008f1f:;
E_10008f1f:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Frame_Render_step_sys_get_frame_delta_clamped_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) Frame_Render_step_sys_get_frame_delta_clamped_inner_step(((a0) == 0x10008f09u ? 1u : (a0) == 0x10008f12u ? 2u : (a0) == 0x10008f1fu ? 3u : 0u), (a1), (uintptr_t *)(uintptr_t)(a3))))
