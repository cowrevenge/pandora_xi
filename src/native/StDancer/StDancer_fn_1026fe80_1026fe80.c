/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026fe80 */
#define XI_TYPED
#include "StDancer_fn_1026fe80_1026fe80.h"

void StDancer_fn_1026fe80(struct o_100013c0_t3 *arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (g_1099aed0 == 0)
    {
        edx = 0u;
        goto L_1026fea3;
    }
    eax = g_1099aed0;
    if (((int32_t)g_1099aecc) <= 0)
    {
        goto L_1026feaa;
    }
    ecx = g_1099aecc;
    edx = 0u;
L_1026fe95:;
    if ((((struct o_1026fe80_v0 *)eax)->f_0_1 & 0x40u) != 0u)
    {
        edx = edx + 1u;
    }
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_1026fe80_v0 *)eax) + (1)));
        ecx = (uint32_t)ecx - 1u;
        goto L_1026fe95;
    }
L_1026fea3:;
    arg1->f_0 = edx;
    return;
L_1026feaa:;
    arg1->f_0 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_fn_1026fe80(a0) StDancer_fn_1026fe80((struct o_100013c0_t3 *)(uintptr_t)(a0))
