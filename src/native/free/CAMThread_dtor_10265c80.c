/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265c80 */
#define XI_TYPED
#include "CAMThread_dtor_10265c80.h"
#include "CAMEvent_dtor_10265bb0.h"

void CAMThread_dtor(struct o_10265c80_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = (uintptr_t)(&self->p_14);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329230, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)(&self->p_14), (uintptr_t)0u);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
        *out_eax = eax;
        *out_edx = edx;
        t4 = XI_CALL_AT(-8, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)edi, (uintptr_t)0xffffffffu);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        *out_edx = t6;
        t7 = XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)edi);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_eax = eax;
    t9 = g_103292f4;
    t10 = XI_CALL_AT(-8, (uintptr_t)t9, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&self->p_30), (uintptr_t)(&self->p_30));
    t11 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)(&self->p_18);
    t12 = XI_CALL_AT(-8, (uintptr_t)t9, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)(&self->p_18));
    t13 = (*out_edx);
    t14 = (uint32_t)((uint32_t)(CAMEvent_dtor((struct o_10002780_0 *)(&self->a_4[1])), 0u));
    t15 = (*out_edx);
    *out_edx = t15;
    CAMEvent_dtor((struct o_10002780_0 *)(&self->a_4[0]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CAMThread_dtor((struct o_10265c80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
