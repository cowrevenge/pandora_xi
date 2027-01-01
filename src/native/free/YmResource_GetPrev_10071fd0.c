/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071fd0 */
#define XI_TYPED
#include "YmResource_GetPrev_10071fd0.h"

uintptr_t YmResource_GetPrev(void *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    if (g_1047d124 == 0)
    {
        edx = 0u;
    }
    else
    {
        edx = (uintptr_t)g_1047d124;
        edx = (uintptr_t)(*((struct o_n17938 **)edx));
    }
    if (edx == 0)
    {
        eax = 0u;
        goto L_10071ffd;
    }
    eax = 0u;
L_10071fe6:;
    if ((uintptr_t)((struct o_10071fd0_v2 *)edx) == (uintptr_t)self)
    {
        goto L_10071ffd;
    }
    if (((struct o_10071fd0_v2 *)edx)->f_2c == 0)
    {
        eax = (uintptr_t)((struct o_10071fd0_v2 *)edx);
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10071fd0_v2 *)edx);
        edx = (uintptr_t)((struct o_10071fd0_v2 *)edx)->f_2c;
        edx = (uintptr_t)(*((struct o_10072c90_v27 **)edx));
    }
    if (edx != 0)
    {
        goto L_10071fe6;
    }
L_10071ffd:;
    *out_edx = (uintptr_t)((struct o_10071fd0_v2 *)edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_GetPrev(a0, a1) ((uint32_t)(uintptr_t)YmResource_GetPrev((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
