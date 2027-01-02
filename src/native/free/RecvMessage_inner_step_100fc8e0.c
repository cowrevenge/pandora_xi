/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc8e0 */
#define XI_TYPED
#include "RecvMessage_inner_step_100fc8e0.h"

uintptr_t RecvMessage_inner_step(uintptr_t self, struct o_100384b0_1 *arg1, struct x_menu_conf1 *arg2, uint32_t arg3)
{
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    if (((int32_t)arg3) > 0)
    {
        eax = 0u;
        ecx = self;
        edx = (uintptr_t)arg1;
        esi = (uintptr_t)arg2;
    L_100fc8f4:;
        if ((*((uint8_t *)esi)) == 9u)
        {
            goto L_100fc90d;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
        if (((uint8_t)ecx) == 0u)
        {
            goto L_100fc90d;
        }
        if (((uint8_t)ecx) == 0x20u)
        {
            goto L_100fc90d;
        }
        *((uint8_t *)edx) = (uint8_t)((uint8_t)ecx);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg3))
        {
            eax = (uint32_t)eax + 1u;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
            goto L_100fc8f4;
        }
    }
L_100fc90d:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvMessage_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)RecvMessage_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_100384b0_1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3)))
