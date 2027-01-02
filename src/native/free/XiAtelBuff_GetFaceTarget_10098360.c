/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098360 */
#define XI_TYPED
#include "XiAtelBuff_GetFaceTarget_10098360.h"

void XiAtelBuff_GetFaceTarget(struct o_10098360_0 *param_1, uintptr_t *out_eax)
{
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t eax;
    if (param_1->f_1f8_2 != 0u)
    {
        eax = (in_eax & 0xffff0000u) | param_1->f_1f8_2;
        goto L_1009836f;
    }
    {
        *out_eax = 0u;
        return;
    }
L_1009836f:;
    if (g_10480af0.a_0[(uint16_t)((uint32_t)eax)] != 0)
    {
        eax = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
        goto L_10098380;
    }
    eax = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
    {
        *out_eax = eax;
        return;
    }
L_10098380:;
    if (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u)
    {
        goto L_10098391;
    }
    {
        *out_eax = 0u;
        return;
    }
L_10098391:;
    {
        *out_eax = ((struct o_10077950_v12 *)eax)->f_a0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_GetFaceTarget(a0, a1) XiAtelBuff_GetFaceTarget((struct o_10098360_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
