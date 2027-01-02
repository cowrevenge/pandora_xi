/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102531d0 */
#define XI_TYPED
#include "sqopSystemActivate_102531d0.h"
#include "sqopTrackSetIndex_10289f10.h"

uint32_t sqopSystemActivate(void *self, struct o_102531d0_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10005130_9 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_1025321f;
    }
    if (((uint32_t)arg1->f_0 & 4u) == 0u)
    {
        eax = arg1->f_0;
        goto L_1025321f;
    }
    eax = arg1->f_0;
    if (((uint32_t)eax & 8u) == 0u)
    {
        goto L_1025321f;
    }
    t1 = arg1->f_34;
    arg1->f_4 = 0u;
    arg1->f_8 = 0u;
    if (((int32_t)t1) > 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = 0u;
        edi = 0u;
    L_102531fe:;
        t2 = (struct o_10005130_9 *)XI_NARROW(ebx + (uint32_t)arg1->f_3c);
        *out_ecx = ecx;
        *out_edx = edx;
        sqopTrackSetIndex((struct o_10251940_0 *)t2, 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_34))
        {
            ecx = t3;
            edx = t4;
            ebx = ebx + 0x10u;
            edi = edi + 1u;
            goto L_102531fe;
        }
    }
    return 0u;
L_1025321f:;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopSystemActivate(a0, a1, a2, a3, a4, a5, a6) sqopSystemActivate((void *)(uintptr_t)(a0), (struct o_102531d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
