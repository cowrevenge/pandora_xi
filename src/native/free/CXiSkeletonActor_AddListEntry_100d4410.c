/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4410 */
#define XI_TYPED
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "KzNode_GetTail_wrapper_1002c7e0.h"
#include "KzResfList_ctor_1001b710.h"
#include "Mem_AllocDefault_1002c890.h"

void CXiSkeletonActor_AddListEntry(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = param_1;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    struct o_100d4410_t3 *eax;
    uintptr_t edx;
    struct o_100d4410_t3 *esi;
    struct o_100d4410_t3 *t1;
    uint32_t t2;
    struct o_100d4410_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((struct o_100d4410_t3 *)(XI_AT(-16) Mem_AllocDefault(0x24u, (*out_edx), &reg_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        goto L_100d442f;
    }
    *out_eax = (uintptr_t)eax;
    *out_edx = (uint32_t)edx;
    t3 = ((struct o_100d4410_t3 *)KzResfList_ctor((struct o_1001b710_0 *)eax));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    if (eax != 0)
    {
        esi = eax;
        goto L_100d4436;
    }
L_100d442f:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = 0u;
        return;
    }
L_100d4436:;
    esi->f_10 = param_3;
    esi->f_14 = param_4;
    esi->f_1c = (struct o_1001b7d0_v2 *)param_2;
    esi->f_c = param_5;
    *out_edx = param_2;
    KzNode_GetTail_wrapper((struct o_10019240_0 *)esi, (uint32_t)param_1 + 0x7e4u, out_edx);
    t5 = (*out_edx);
    edx = t5;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_AddListEntry(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CXiSkeletonActor_AddListEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
