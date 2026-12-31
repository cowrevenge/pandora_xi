/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0b30 */
#define XI_TYPED
#include "recv_0x05A_motionmes_inner_step_100a0b30.h"
#include "recv_0x05A_motionmes_shared_step_100a0b10.h"

uint32_t recv_0x05A_motionmes_inner_step(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_100a0b42;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_100a0b4b;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_100a0b4f;
        default:
            break;
    }
E_100a0b30:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = recv_0x05A_motionmes_shared_step(arg1);
    t2 = (*out_edx);
    if (t1 != 0x7au)
    {
        edx = t2;
        goto L_100a0b4f;
    }
    eax = t1;
    edx = t2;
E_100a0b42:;
    if (((uint16_t)arg2) != 0xffffu)
    {
        goto L_100a0b4f;
    }
E_100a0b4b:;
    *out_edx = edx;
    return 0xffffffffu;
L_100a0b4f:;
E_100a0b4f:;
    *out_edx = edx;
    return 0xfffffffeu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x05A_motionmes_inner_step(a0, a1, a2, a3, a4, a5) recv_0x05A_motionmes_inner_step(((a0) == 0x100a0b42u ? 1u : (a0) == 0x100a0b4bu ? 2u : (a0) == 0x100a0b4fu ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
