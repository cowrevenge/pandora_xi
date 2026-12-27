/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10174a60 */
#define XI_TYPED
#include "ZoneMap_FreeDbgBoxList_10174a60.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "ZoneMap_ResetDbgBoxList_10174770.h"

void ZoneMap_FreeDbgBoxList(struct o_10174770_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_10174a60_v44 *ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    void *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    void *t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10621a08 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        esi = g_10621a08;
        edx = in_edx;
    L_10174a77:;
        if (((int32_t)((struct o_10174a60_v2 *)esi)->f_10) <= 0)
        {
            ecx = ((struct o_10174a60_v2 *)esi)->f_10;
            ebp = ((struct o_10174a60_v2 *)esi)->f_0;
        }
        else
        {
            eax = ((struct o_10174a60_v2 *)esi)->f_c;
            ecx = ((struct o_10174a60_v2 *)esi)->f_10;
            ebp = ((struct o_10174a60_v2 *)esi)->f_0;
            ebx = (uint32_t)eax + 0xd8u;
            edi = 0u;
        L_10174a89:;
            if (((struct o_10174a60_v9 *)ebx)->f_0 != 0u)
            {
                eax = ((struct o_10174a60_v9 *)ebx)->f_0;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                (YmFreeMem_prefixed(((void *)(*out_ecx)), eax, eax), 0u);
                t1 = ((void *)(*out_ecx));
                t2 = (*out_edx);
                ecx = (uintptr_t)t1;
                edx = t2;
            }
            if (((int32_t)(edi + 1u)) < ((int32_t)((struct o_10174a60_v2 *)esi)->f_10))
            {
                ebx = (uintptr_t)((((struct o_10174a60_v9 *)ebx) + (1)));
                edi = edi + 1u;
                goto L_10174a89;
            }
        }
        if (((struct o_10174a60_v2 *)esi)->f_c == 0)
        {
            eax = ((struct o_10174a60_v2 *)esi)->f_c;
        }
        else
        {
            eax = ((struct o_10174a60_v2 *)esi)->f_c;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t3 = (YmFreeMem_prefixed(((void *)(*out_ecx)), eax, eax), 0u);
            t4 = ((void *)(*out_ecx));
            t5 = (*out_edx);
            eax = t3;
            ecx = (uintptr_t)t4;
            edx = t5;
        }
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        (YmFreeMem_prefixed(((void *)(*out_ecx)), (uintptr_t)((struct o_10174a60_v2 *)esi), (uintptr_t)((struct o_10174a60_v2 *)esi)), 0u);
        t6 = ((void *)(*out_ecx));
        t7 = (*out_edx);
        if (ebp != 0)
        {
            edx = t7;
            esi = (uintptr_t)ebp;
            goto L_10174a77;
        }
        ecx = (uintptr_t)t6;
        edx = t7;
    }
    if (self->f_c != 0)
    {
        eax = self->f_c;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        (YmFreeMem_prefixed(((void *)(*out_ecx)), eax, eax), 0u);
        t8 = (uintptr_t)((void *)(*out_ecx));
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
    t10 = (uint32_t)self->f_4;
    self->f_c = 0u;
    self->f_10 = 0u;
    if (t10 == 0u)
    {
        eax = t10;
    }
    else
    {
        eax = t10;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (YmFreeMem_prefixed(((void *)(*out_ecx)), eax, eax), 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    self->f_4 = 0u;
    self->f_8 = 0u;
    *out_edx = edx;
    ZoneMap_ResetDbgBoxList(self, out_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_FreeDbgBoxList(a0, a1, a2, a3, a4, a5) ZoneMap_FreeDbgBoxList((struct o_10174770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
