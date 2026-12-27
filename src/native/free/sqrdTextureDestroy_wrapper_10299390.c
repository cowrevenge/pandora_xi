/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299390 */
#define XI_TYPED
#include "sqrdTextureDestroy_wrapper_10299390.h"
#include "sqrdTextureDestroy_10298b80.h"

void sqrdTextureDestroy_wrapper(uintptr_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_10299390_v3 *eax;
    struct x_XiDateTime *ecx;
    if (((struct o_10299390_2 *)arg_0x4)->f_64 == 0)
    {
        goto L_102993ad;
    }
    eax = ((struct o_10299390_2 *)arg_0x4)->f_64;
    ecx = (struct x_XiDateTime *)(&((struct o_10299390_2 *)arg_0x4)->f_64);
    if ((eax->f_20 & 4u) == 0u)
    {
        goto L_102993ad;
    }
    arg_0x4 = (uintptr_t)ecx;
    sqrdTextureDestroy((uintptr_t *)ecx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
    return;
L_102993ad:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdTextureDestroy_wrapper(a0, a1, a2) sqrdTextureDestroy_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))
