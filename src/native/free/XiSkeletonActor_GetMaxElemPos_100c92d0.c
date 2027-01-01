/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c92d0 */
#define XI_TYPED
#include "XiSkeletonActor_GetMaxElemPos_100c92d0.h"
#include "XiSkeletonActor_XiSkeletonActor_elem_slot_table_100c9300.h"

uint32_t XiSkeletonActor_GetMaxElemPos(uint32_t pnx_entry, struct o_100c92d0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, struct o_100c92d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_100c92d0_v11 *t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c92dd;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c92f0;
        default:
            break;
    }
E_100c92d0:;
    *out_eax = arg1;
    t1 = (XiSkeletonActor_XiSkeletonActor_elem_slot_table(arg1, out_eax), (uint32_t)(*out_eax));
    eax = t1;
E_100c92dd:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t2 = self->f_0;
    t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_1cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)eax, (uintptr_t)arg2);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100c92f0:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetMaxElemPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) XiSkeletonActor_GetMaxElemPos(((a0) == 0x100c92ddu ? 1u : (a0) == 0x100c92f0u ? 2u : 0u), (struct o_100c92d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_100c92d0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
