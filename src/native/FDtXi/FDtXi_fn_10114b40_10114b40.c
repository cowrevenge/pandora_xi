/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114b40 */
#define XI_TYPED
#include "FDtXi_fn_10114b40_10114b40.h"

/* not converted yet: FDtXi_fn_10114910 */
#ifdef XI_JUDGE32
#include "FDtXi_fn_10114910_10114910.h"
#define FDtXi_fn_10114910(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(FDtXi_fn_10114910)((struct FDtXi *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t FDtXi_fn_10114910(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t FDtXi_fn_10114b40(uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t *out_eax)
{
    uintptr_t ecx;
    uintptr_t t1;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) == 0)
    {
        goto L_10114b5a;
    }
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
    *out_eax = arg2;
    t1 = ((uint32_t)FDtXi_fn_10114910(ecx, arg1, arg2, 0u));
    return t1;
L_10114b5a:;
    return (uint32_t)in_eax & 0xffff0000u;
}

#undef FDtXi_fn_10114910

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_fn_10114b40(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FDtXi_fn_10114b40((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
