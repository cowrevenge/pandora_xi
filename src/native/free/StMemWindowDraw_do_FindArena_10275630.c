/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275630 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StMemWindowDraw_do_FindArena_10275630.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_FindArena_10275690.h"
#include "SqMem_GetPayloadEnd_10275340.h"

uintptr_t StMemWindowDraw_do_FindArena(void *self, uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (arg1 != 0)
    {
        goto L_1027564f;
    }
    eax = *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)g_1099d1f8) * XI_BY(96, 192));
L_1027564a:;
    return (uint32_t)eax + 0x10u;
L_1027564f:;
    *out_ecx = (uintptr_t)self;
    t1 = (uintptr_t)SqMem_FindArena(arg1);
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t1;
        goto L_10275660;
    }
    eax = t1;
    return eax;
L_10275660:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (SqMem_ClassifyBlock(arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 3u)
    {
        ecx = t4;
        edx = t5;
        goto L_10275672;
    }
    return 0u;
L_10275672:;
    *out_edx = edx;
    t6 = (SqMem_GetPayloadEnd(arg1 - 0x10u, &pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_edx);
    if ((uint32_t)t6 < (uint32_t)((struct o_102751f0_v111 *)t7)->a_0[0].f_58)
    {
        eax = t6;
        goto L_1027564a;
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowDraw_do_FindArena(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)StMemWindowDraw_do_FindArena((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
