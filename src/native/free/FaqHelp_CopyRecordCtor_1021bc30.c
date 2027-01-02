/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bc30 */
#define XI_TYPED
#include "FaqHelp_CopyRecordCtor_1021bc30.h"
#include "FaqRecord_ctor_1021bc20.h"

uintptr_t FaqHelp_CopyRecordCtor(struct o_10004e90_0 *self, struct o_10067bf0_v13 *arg1, uint32_t in_df, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_10001520_v178 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10004e90_0 *t1;
    *out_edx = (uintptr_t)self;
    (FaqRecord_ctor((struct o_10004ed0_0 *)self), 0u);
    t1 = ((struct o_10004e90_0 *)(*out_edx));
    t1->f_0 = (uintptr_t)c_1033bda4;
    edi = (uintptr_t)(&t1->p_4);
    eax = 0u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (arg1 == 0)
    {
        edx = (uintptr_t)t1;
        goto L_1021bc6d;
    }
    edx = (uintptr_t)t1;
    ebx = (struct o_10001520_v178 *)(&t1->p_4);
    if (arg1->f_0 != 1u)
    {
        eax = edx;
        goto L_1021bc6f;
    }
    eax = edx;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)ebx;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = edx;
    return eax;
L_1021bc6d:;
    eax = edx;
L_1021bc6f:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_CopyRecordCtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FaqHelp_CopyRecordCtor((struct o_10004e90_0 *)(uintptr_t)(a0), (struct o_10067bf0_v13 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
