/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d5c0 */
#define XI_TYPED
#include "YmCameraTask_KillAll_1003d5c0.h"

void YmCameraTask_KillAll(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((struct o_100108b0_v450 *)g_1047d140)->f_d50 == 0)
    {
        goto L_1003d5ed;
    }
    eax = g_1047d140;
    esi = ((struct o_100108b0_v450 *)g_1047d140)->f_d50;
L_1003d5d0:;
    *out_eax = eax;
    *out_edx = ((struct o_1003d5c0_v1 *)esi)->f_0;
    t1 = ((struct o_1003d5c0_v1 *)esi)->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)((struct o_100013c0_t3 *)t1)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1003d5c0_v1 *)esi));
    t3 = (*out_edx);
    if (t2 != (uintptr_t)(&g_1032ab34))
    {
        eax = t2;
    }
    else
    {
        edx = t3;
        *out_eax = ((struct o_1003d5c0_v1 *)esi)->f_0;
        t4 = ((struct o_1003d5c0_v1 *)esi)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t4)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003d5c0_v1 *)esi), (uintptr_t)1u);
        eax = t5;
    }
    if (((struct o_1003d5c0_v1 *)esi)->f_c != 0)
    {
        esi = (uintptr_t)((struct o_1003d5c0_v1 *)esi)->f_c;
        goto L_1003d5d0;
    }
L_1003d5ed:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_KillAll(a0, a1, a2) (XI_SP(a0) YmCameraTask_KillAll((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
