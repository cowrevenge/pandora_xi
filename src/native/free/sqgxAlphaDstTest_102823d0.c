/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102823d0 */
#define XI_TYPED
#include "sqgxAlphaDstTest_102823d0.h"

void sqgxAlphaDstTest(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    if (param_1 != ((struct o_1024d2e0_v104 *)g_1099d200)->f_8f0)
    {
        eax = g_1099d200;
        goto L_102823f3;
    }
    eax = g_1099d200;
    if (param_2 == ((struct o_1024d2e0_v104 *)eax)->f_8f4)
    {
        goto L_1028240e;
    }
L_102823f3:;
    ((struct o_102823d0_v3 *)eax)->a_8b0[16] = param_1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8f4 = param_2;
    g_109a2618 = 1u;
L_1028240e:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxAlphaDstTest(a0, a1, a2, a3, a4) sqgxAlphaDstTest((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
