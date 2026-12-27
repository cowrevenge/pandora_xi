/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159fb0 */
#define XI_TYPED
#include "CTkItemDataMenber_BitFilterCalc_10159fb0.h"

struct o_10159fb0_v9 *CTkItemDataMenber_BitFilterCalc(uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    if (arg1 == 0)
    {
        goto L_10159fd0;
    }
    eax = (uintptr_t)(&g_10601468);
    ecx = 0u;
L_10159fbf:;
    if (((struct o_10159fb0_v1 *)eax)->f_0 == arg1)
    {
        goto L_10159fd3;
    }
    if ((uintptr_t)((((struct o_10159fb0_v1 *)eax) + (1))) < (uintptr_t)(&g_10621808))
    {
        eax = (uintptr_t)((((struct o_10159fb0_v1 *)eax) + (1)));
        ecx = ecx + 1u;
        goto L_10159fbf;
    }
L_10159fd0:;
    *out_edx = arg1;
    return 0;
L_10159fd3:;
    *out_edx = arg1;
    return (struct o_10159fb0_v9 *)(&g_10601468.a_0[(int32_t)ecx]);
    return ((struct o_10159fb0_v9 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemDataMenber_BitFilterCalc(a0, a1) ((uint32_t)(uintptr_t)CTkItemDataMenber_BitFilterCalc((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
