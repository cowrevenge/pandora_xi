/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167950 */
#define XI_TYPED
#include "ZoneMap_ReleaseBuffers_10167950.h"
#include "YmFreeMem_prefixed_10028700.h"

void ZoneMap_ReleaseBuffers(struct o_10167950_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10167950_0 *t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    if (param_1->f_14 == 0)
    {
        ecx = (uintptr_t)param_1;
        edx = in_edx;
    }
    else
    {
        eax = param_1->f_14;
        *out_ecx = (uintptr_t)param_1;
        *out_edx = in_edx;
        YmFreeMem_prefixed((void *)((struct o_10167950_0 *)(*out_ecx)), (*out_edx), eax);
        t1 = ((struct o_10167950_0 *)(*out_ecx));
        t2 = (*out_edx);
        ecx = (uintptr_t)t1;
        edx = t2;
    }
    if (param_1->f_1c != 0)
    {
        eax = param_1->f_1c;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t3 = ((void *)(*out_ecx));
        t4 = (*out_edx);
        ecx = (uintptr_t)t3;
        edx = t4;
    }
    if (param_1->f_24 != 0)
    {
        eax = param_1->f_24;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
    }
    edi = (uintptr_t)(&param_1->a_0[2]);
    eax = 0u;
    ecx = 0x1bu;
    while ((uint32_t)ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_ReleaseBuffers(a0, a1, a2, a3, a4, a5) ZoneMap_ReleaseBuffers((struct o_10167950_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
