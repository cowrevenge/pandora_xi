/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ffd0 */
#define XI_TYPED
#include "LobbyMenuProc_shared_step_1023ffd0.h"

uintptr_t LobbyMenuProc_shared_step(struct o_1023ffd0_0 *self, uintptr_t in_eax)
{
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uint32_t t1;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_400)) == 0)
    {
        eax = in_eax;
        goto L_10240011;
    }
    edx = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    if (((uint32_t)self->f_18 - 1u) > 3u)
    {
        eax = (uint32_t)self->f_18 - 1u;
        goto L_1024000a;
    }
    eax = (uint32_t)self->f_18 - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1023ffea;
        case 1:
            goto L_1023fff2;
        case 2:
            goto L_1023fffa;
        case 3:
            goto L_10240002;
        default:
            XI_TRAP(0x23ffe3u, "switch");
    }
    return eax;
L_1023ffea:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0xdu;
    return eax;
L_1023fff2:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0xeu;
    return eax;
L_1023fffa:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0xfu;
    return eax;
L_10240002:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0x23u;
    return eax;
L_1024000a:;
    ((struct o_10164b80_v187 *)edx)->f_2c = 0xcu;
L_10240011:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyMenuProc_shared_step(a0, a1) ((uint32_t)(uintptr_t)LobbyMenuProc_shared_step((struct o_1023ffd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
