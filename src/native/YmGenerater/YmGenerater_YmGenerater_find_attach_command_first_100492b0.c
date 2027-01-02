/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100492b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmGenerater_YmGenerater_find_attach_command_first_100492b0.h"

struct o_100492b0_v9 *YmGenerater_YmGenerater_find_attach_command_first(struct o_100492b0_0 *self, uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (self->f_e0 == 0)
    {
        goto L_100492de;
    }
    eax = (uintptr_t)self->f_e0;
L_100492bf:;
    if (((uint8_t)((struct o_10048220_v1515 *)eax)->f_0) == arg1)
    {
        goto L_100492e0;
    }
    ecx = ((struct o_10048220_v1515 *)eax)->f_0;
    edx = (uint8_t)((struct o_10048220_v1515 *)eax)->f_0;
    if (edx == 0u)
    {
        goto L_100492de;
    }
    if (((uintptr_t)(((unsigned char *)((struct o_10048220_v1515 *)eax) + ((int32_t)(((uint32_t)ecx >> 8u) & 0x1fu)) * XI_BY(4, 8)))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10048220_v1515 *)eax) + ((int32_t)(((uint32_t)ecx >> 8u) & 0x1fu)) * XI_BY(4, 8)));
        goto L_100492bf;
    }
L_100492de:;
    eax = 0u;
L_100492e0:;
    return ((struct o_100492b0_v9 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_find_attach_command_first(a0, a1) ((uint32_t)(uintptr_t)YmGenerater_YmGenerater_find_attach_command_first((struct o_100492b0_0 *)(uintptr_t)(a0), (a1)))
