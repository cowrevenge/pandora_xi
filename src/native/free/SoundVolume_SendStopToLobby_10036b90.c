/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036b90 */
#define XI_TYPED
#include "SoundVolume_SendStopToLobby_10036b90.h"
#include "SqsSeStop_10246020.h"

uintptr_t SoundVolume_SendStopToLobby(struct o_10036b90_0 *self, uintptr_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    t1 = g_104638f5.f_0;
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
    if (((uint8_t)t1) != 0u)
    {
        if (g_1046393c != 0)
        {
            ecx = (uintptr_t)g_1046393c;
            t2 = self->a_0[14].f_0;
            (SqsSeStop(arg1, t2, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        }
        if (self->a_0[14].f_0 == 0x8bfu)
        {
            goto L_10036bcc;
        }
        eax = self->a_0[14].f_0;
        if (eax != 0x80fu)
        {
            goto L_10036bd3;
        }
    L_10036bcc:;
        g_104638f4 = (uint8_t)0u;
    }
L_10036bd3:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SoundVolume_SendStopToLobby(a0, a1, a2) ((uint32_t)(uintptr_t)SoundVolume_SendStopToLobby((struct o_10036b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
