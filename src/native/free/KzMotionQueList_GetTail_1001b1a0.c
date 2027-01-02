/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b1a0 */
#define XI_TYPED
#include "KzMotionQueList_GetTail_1001b1a0.h"

void KzMotionQueList_GetTail(struct o_1001b1a0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    struct o_1001ad00_v333 *ecx;
    if (param_1->a_0[0].start == 0)
    {
        goto L_1001b1b4;
    }
    eax = (uintptr_t)param_1->a_0[0].start;
L_1001b1a7:;
    if (((struct o_1001b1a0_v0 *)eax)->f_4 == 0)
    {
        goto L_1001b1b6;
    }
    ecx = ((struct o_1001b1a0_v0 *)eax)->f_4;
    if (ecx != 0)
    {
        eax = (uintptr_t)ecx;
        goto L_1001b1a7;
    }
L_1001b1b4:;
    eax = 0u;
L_1001b1b6:;
    {
        *out_eax = (uintptr_t)((struct o_1001b1a0_v4 *)eax);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_GetTail(a0, a1) KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
