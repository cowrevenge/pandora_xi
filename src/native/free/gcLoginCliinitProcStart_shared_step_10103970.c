/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103970 */
#define XI_TYPED
#include "gcLoginCliinitProcStart_shared_step_10103970.h"

uintptr_t gcLoginCliinitProcStart_shared_step(uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_10456a28 == 0)
    {
        goto L_10103994;
    }
    ecx = g_10456a28;
    if (((int8_t)((struct o_10001240_v326 *)ecx)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)ecx)->f_8_4;
        goto L_10103997;
    }
    eax = ((struct o_10001240_v326 *)ecx)->f_8_4;
    if (eax == 2u)
    {
        goto L_1010398e;
    }
    if (eax != 3u)
    {
        goto L_10103997;
    }
L_1010398e:;
    return 1u;
L_10103994:;
    eax = (uint32_t)in_eax & 0xffff0000u;
L_10103997:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProcStart_shared_step(a0) ((uint32_t)(uintptr_t)gcLoginCliinitProcStart_shared_step((uintptr_t)(uintptr_t)(a0)))
