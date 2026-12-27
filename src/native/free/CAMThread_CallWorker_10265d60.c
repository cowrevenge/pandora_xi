/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265d60 */
#define XI_TYPED
#include "CAMThread_CallWorker_10265d60.h"

uint32_t CAMThread_CallWorker(struct o_10265d60_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_18));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (self->f_14 != 0u)
    {
        edx = t2;
        goto L_10265d86;
    }
    eax = self->f_14;
    ecx = t1;
    edx = t2;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&self->p_18));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return 0x80004005u;
L_10265d86:;
    t4 = self->f_4;
    self->f_c = arg1;
    *out_eax = arg1;
    t5 = XI_CALL_AT(-8, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t4);
    t6 = (uint32_t)(*out_ecx);
    t7 = self->f_8;
    *out_edx = t7;
    t8 = XI_CALL_AT(-8, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)t7, (uintptr_t)0xffffffffu);
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    t11 = self->f_10;
    XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)(&self->p_18));
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    return t11;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_CallWorker(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CAMThread_CallWorker((struct o_10265d60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
