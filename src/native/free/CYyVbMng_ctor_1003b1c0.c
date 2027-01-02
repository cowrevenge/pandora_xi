/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b1c0 */
#define XI_TYPED
#include "CYyVbMng_ctor_1003b1c0.h"

void CYyVbMng_ctor(struct o_10030c60_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_v172 *t1;
    struct o_1003b1c0_v7 *t2;
    uintptr_t t3;
    self->f_0 = (uintptr_t)c_1032aac4;
    if (g_1047b978->f_8 == 0)
    {
        ecx = (uintptr_t)g_1047b978;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)g_1047b978->f_8;
    L_1003b1d4:;
        *out_edx = (uintptr_t)((struct o_1003b1c0_v1 *)eax)->f_0;
        t1 = ((struct o_1003b1c0_v1 *)eax)->f_0;
        t2 = ((struct o_1003b1c0_v1 *)eax)->f_8;
        XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1003b1c0_v1 *)eax), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        if (t2 != 0)
        {
            eax = (uintptr_t)t2;
            goto L_1003b1d4;
        }
        edx = t3;
        ecx = (uintptr_t)g_1047b978;
    }
    if (((struct o_100108b0_v262 *)ecx) != 0)
    {
        XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_100108b0_v262 *)ecx)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v262 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_1047b978 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_ctor(a0, a1, a2, a3) (XI_SP(a2) CYyVbMng_ctor((struct o_10030c60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
