/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049370 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmGenerater_YmGenerater_find_attach_command_second_10049370.h"

uintptr_t YmGenerater_YmGenerater_find_attach_command_second(struct o_10049370_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (self->f_ec == 0)
    {
        edx = in_edx;
        goto L_1004939e;
    }
    eax = (uintptr_t)self->f_ec;
L_1004937f:;
    if (((uint8_t)((struct o_10048220_v1515 *)eax)->f_0) == arg1)
    {
        edx = (uint8_t)((struct o_10048220_v1515 *)eax)->f_0;
        goto L_100493a0;
    }
    ecx = ((struct o_10048220_v1515 *)eax)->f_0;
    edx = (uint8_t)((struct o_10048220_v1515 *)eax)->f_0;
    if (edx == 0u)
    {
        goto L_1004939e;
    }
    if (((uintptr_t)(((unsigned char *)((struct o_10048220_v1515 *)eax) + ((int32_t)(((uint32_t)ecx >> 8u) & 0x1fu)) * XI_BY(4, 8)))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10048220_v1515 *)eax) + ((int32_t)(((uint32_t)ecx >> 8u) & 0x1fu)) * XI_BY(4, 8)));
        goto L_1004937f;
    }
L_1004939e:;
    eax = 0u;
L_100493a0:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_find_attach_command_second(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmGenerater_YmGenerater_find_attach_command_second((struct o_10049370_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
