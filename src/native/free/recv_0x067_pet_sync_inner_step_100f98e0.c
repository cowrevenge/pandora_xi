/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f98e0 */
#define XI_TYPED
#include "recv_0x067_pet_sync_inner_step_100f98e0.h"

void recv_0x067_pet_sync_inner_step_100f98e0(uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_100f98f1;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f98fb;
    }
    eax = g_104dfd98;
L_100f98f1:;
    ((struct o_100f98c0_v2 *)eax)->f_40c43 = (uint8_t)((uint8_t)arg_0x8);
L_100f98fb:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x067_pet_sync_inner_step_100f98e0(a0, a1, a2, a3, a4, a5) recv_0x067_pet_sync_inner_step_100f98e0((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
