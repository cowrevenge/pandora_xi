/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef920 */
#define XI_TYPED
#include "gcLoginGetXiError_100ef920.h"
#include "gcLoginGetError_100ef8f0.h"

void gcLoginGetXiError(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t eax;
    uintptr_t t1;
    if (g_104df770 == 0)
    {
        goto L_100ef947;
    }
    eax = g_104df770;
    *out_eax = eax;
    t1 = (XI_AT(-4) gcLoginGetError(0u, self, (*out_eax), out_ecx));
    eax = t1;
    if (eax != 0)
    {
        goto L_100ef94c;
    }
    if (((struct o_100e19a0_v0 *)g_104df770)->f_136ac != 0)
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_136ac;
        goto L_100ef94c;
    }
    {
        *out_eax = 0x71u;
        return;
    }
L_100ef947:;
    eax = 0x65u;
L_100ef94c:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetXiError(a0, a1, a2, a3) (XI_SP(a0) gcLoginGetXiError((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
