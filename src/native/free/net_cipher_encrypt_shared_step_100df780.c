/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df780 */
#define XI_TYPED
#include "net_cipher_encrypt_shared_step_100df780.h"

void net_cipher_encrypt_shared_step(uintptr_t param_1, uintptr_t param_2, struct o_100df780_2 *param_3, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    if (param_2 == 0)
    {
        ecx = 0u;
    }
    else
    {
        eax = 0u;
        ecx = 0u;
    L_100df798:;
        if (((uint32_t)eax + 1u) < (uint32_t)param_2)
        {
            ecx = ecx + param_3->a_600[(int32_t)((uint32_t)((int8_t)(*(uint8_t *)(param_1 + eax))))];
            eax = (uint32_t)eax + 1u;
            goto L_100df798;
        }
        ecx = ecx + param_3->a_600[(int32_t)((uint32_t)((int8_t)(*(uint8_t *)(param_1 + eax))))];
    }
    {
        *out_eax = (uint32_t)(((int32_t)((ecx + (((uint32_t)(((int32_t)(ecx + 7u)) >> 0x1fu)) & 7u)) + 7u)) >> 3u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_cipher_encrypt_shared_step(a0, a1, a2, a3) net_cipher_encrypt_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100df780_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
