/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2c30 */
#define XI_TYPED
#include "fragment_packet_begin_shared_step_100a2c30.h"

uintptr_t fragment_packet_begin_shared_step(struct o_100a2c30_0 *self, uintptr_t arg1, uintptr_t in_ebx)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edx;
    if (((int32_t)((struct o_100a2c30_1 *)arg1)->f_8) <= 0)
    {
        eax = arg1;
        goto L_100a2c67;
    }
    if (((int32_t)((struct o_100a2c30_1 *)arg1)->f_c) < 0)
    {
        eax = arg1;
        goto L_100a2c67;
    }
    edx = ((struct o_100a2c30_1 *)arg1)->f_c;
    if (((struct o_100a2c30_1 *)arg1)->f_4 != self->f_58_1)
    {
        eax = arg1;
        goto L_100a2c67;
    }
    edx = (edx & 0xffffff00u) | ((struct o_100a2c30_1 *)arg1)->f_4;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | self->f_58_1;
    if (((struct o_100a2c30_1 *)arg1)->f_6 != self->f_5a_1)
    {
        eax = arg1;
        goto L_100a2c67;
    }
    edx = (edx & 0xffffff00u) | ((struct o_100a2c30_1 *)arg1)->f_6;
    if (((struct o_100a2c30_1 *)arg1)->f_7 != self->f_5b_1)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_100a2c30_1 *)arg1)->f_7;
        goto L_100a2c67;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_100a2c30_1 *)arg1)->f_7;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100a2c67:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fragment_packet_begin_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)fragment_packet_begin_shared_step((struct o_100a2c30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
