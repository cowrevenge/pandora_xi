/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159e10 */
#define XI_TYPED
#include "CKaTarget_fn_10159e10_10159e10.h"

uint32_t CKaTarget_fn_10159e10(struct o_10005a40_v7900 *arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    if (arg1 != 0)
    {
        goto L_10159e1b;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_10159e1b:;
    if (g_10480af0.a_0[(int32_t)(arg1->f_0)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)(arg1->f_0)];
        goto L_10159e2b;
    }
    eax = g_10480af0.a_0[(int32_t)(arg1->f_0)];
    return (uint32_t)eax & 0xffffff00u;
L_10159e2b:;
    if (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u)
    {
        goto L_10159e3c;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10159e3c:;
    return ((uint32_t)((struct o_10077950_v12 *)eax)->f_78 & 0xffffff00u) | (((struct o_10077950_v12 *)eax)->f_78 == arg1->f_4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_fn_10159e10(a0, a1) CKaTarget_fn_10159e10((struct o_10005a40_v7900 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
