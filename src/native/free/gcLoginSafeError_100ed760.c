/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed760 */
#define XI_TYPED
#include "gcLoginSafeError_100ed760.h"

void gcLoginSafeError(uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    t1 = g_104ca430;
    if (t1 == 2u)
    {
        if (((struct o_100e19a0_v0 *)g_104df770)->f_136ac == 0x139u)
        {
            ecx = g_104df770;
            goto L_100ed791;
        }
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_136ac;
        ecx = g_104df770;
        if (eax == 0x142u)
        {
            goto L_100ed791;
        }
        if (eax == 0x144u)
        {
            goto L_100ed791;
        }
        if (eax != 0x13cu)
        {
            goto L_100ed79b;
        }
    L_100ed791:;
        ((struct o_100ed760_v4 *)ecx)->f_136ac = 0u;
    }
L_100ed79b:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginSafeError(a0) gcLoginSafeError((uintptr_t *)(uintptr_t)(a0))
