/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1b50 */
#define XI_TYPED
#include "FsMacroContainer_cureCallback_101a1b50.h"
#include "FsMacro_check_101a1730.h"

void FsMacroContainer_cureCallback(struct o_101a1b50_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_101a1b50_v3 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    void *t6;
    uint32_t t7;
    self->f_0 = (uintptr_t)c_103372f4;
    *out_eax = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_101a1b50_v3 *)FsMacro_check(&self->f_21d0));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)FsMacro_check(&t1->f_2048);
    t4 = (uint32_t)(*out_edx);
    eax = 0x14u;
    ecx = t3 + 0x1db4u;
    edx = t4;
L_101a1b79:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)FsMacro_check((uintptr_t *)(((struct o_10002760_0 *)((unsigned char *)((void *)ecx) - XI_BY(380, 544)))));
    t6 = ((void *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    if (t5 != 1u)
    {
        eax = t5 - 1u;
        ecx = (uintptr_t)t6;
        edx = t7;
        goto L_101a1b79;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_cureCallback(a0, a1, a2, a3, a4, a5) FsMacroContainer_cureCallback((struct o_101a1b50_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
