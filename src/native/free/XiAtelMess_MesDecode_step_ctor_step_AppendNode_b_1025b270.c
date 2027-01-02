/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b270 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_step_AppendNode_b_1025b270.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"

void XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(uint32_t pnx_entry, struct o_102591a0_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_102591a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100bf3e0_v1206 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1018a760_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025b283;
        case 2:
            eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025b29f;
        case 3:
            eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025b2a1;
        default:
            break;
    }
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
        *out_edx = in_edx;
        t1 = ((struct o_100bf3e0_v1206 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
    E_1025b29f:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
    E_1025b283:;
        ((struct o_102591a0_v15 *)eax)->f_4 = 0u;
        ((struct o_102591a0_v15 *)eax)->f_8 = 4u;
        ((struct o_102591a0_v15 *)eax)->f_c = arg1;
        ((struct o_102591a0_v15 *)eax)->f_10 = 0u;
        ((struct o_102591a0_v15 *)eax)->f_0 = (uintptr_t)c_1033ceec;
        edx = arg1;
    }
E_1025b2a1:;
    *out_eax = (uintptr_t)((struct o_100141c0_0 *)eax);
    *out_edx = edx;
    t3 = DmsgText_AppendNode((struct o_10259120_0 *)self, ((struct o_100141c0_0 *)eax), out_edx);
    t4 = ((struct o_1018a760_0 *)(*out_ecx));
    t5 = (*out_edx);
    self->f_0 = 2u;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        (DmsgText_HasNoHead((uint32_t *)t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiAtelMess_MesDecode_step_ctor_step_AppendNode_b(((a0) == 0x1025b283u ? 1u : (a0) == 0x1025b29fu ? 2u : (a0) == 0x1025b2a1u ? 3u : 0u), (struct o_102591a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102591a0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
