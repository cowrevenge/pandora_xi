/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a380 */
#define XI_TYPED
#include "KzOSM_HideModelProc_1002a380.h"
#include "KzCloth_UpdateVertex_10027ae0.h"

void KzOSM_HideModelProc(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t ecx;
    uintptr_t edx;
    struct o_1002a380_v3 *t1;
    struct o_1002a380_v6 *t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = (uintptr_t)(*((struct o_1002a380_v3 **)arg_0x4));
    *out_edx = in_edx;
    t1 = *((struct o_1002a380_v3 **)arg_0x4);
    t2 = (struct o_1002a380_v6 *)XI_CALL_AT(0, (uintptr_t)t1->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002a380_v3 **)arg_0x4), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((int8_t)t2->f_6) < 0)
    {
        goto L_1002a3ab;
    }
    ecx = (uint32_t)((int8_t)t2->f_6);
    edx = t3;
    t4 = g_1045ec20;
    arg_0x4 = (uintptr_t)(&g_10351504);
    *out_edx = edx;
    KzCloth_UpdateVertex((struct o_10003890_v407 *)((intptr_t)(int32_t)(ecx * 0x40u) + t4), (struct o_1000f790_1 *)arg_0x4);
    return;
L_1002a3ab:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_HideModelProc(a0, a1, a2, a3, a4) (XI_SP(a1) KzOSM_HideModelProc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
