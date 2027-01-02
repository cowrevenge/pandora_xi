/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c9310 */
#define XI_TYPED
#include "XiSkeletonActor_GetMinElemPos_100c9310.h"
#include "XiSkeletonActor_XiSkeletonActor_elem_slot_table_100c9300.h"

uintptr_t XiSkeletonActor_GetMinElemPos(uint32_t pnx_entry, struct o_100c9310_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_100c9310_1 *t2;
    struct o_100aaef0_v2 *t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100c9310_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c931b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100c9310_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c932c;
        default:
            break;
    }
E_100c9310:;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    t1 = (XiSkeletonActor_XiSkeletonActor_elem_slot_table(arg1, out_eax), (uint32_t)(*out_eax));
    t2 = ((struct o_100c9310_1 *)(*out_ecx));
    eax = t1;
    ecx = (uintptr_t)t2;
E_100c931b:;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)((struct o_100c9310_1 *)ecx)->f_0;
    t3 = ((struct o_100c9310_1 *)ecx)->f_0;
    t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_1c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_100c9310_1 *)ecx), (uintptr_t)((uint32_t)eax), (uintptr_t)arg2);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100c932c:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetMinElemPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiSkeletonActor_GetMinElemPos(((a0) == 0x100c931bu ? 1u : (a0) == 0x100c932cu ? 2u : 0u), (struct o_100c9310_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
