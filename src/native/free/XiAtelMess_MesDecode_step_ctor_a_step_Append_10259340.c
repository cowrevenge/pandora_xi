/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259340 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_a_step_Append_10259340.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

void XiAtelMess_MesDecode_step_ctor_a_step_Append(uint32_t pnx_entry, struct o_10259340_1 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_10259340_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    struct o_100bf3e0_v1377 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1018a760_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1018a760_0 *t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100bf3e0_v1377 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10259351;
        case 2:
            eax = (uintptr_t)((struct o_100bf3e0_v1377 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025937d;
        default:
            break;
    }
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1377 *)(*out_eax));
        *out_edx = in_edx;
        t1 = ((struct o_100bf3e0_v1377 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1025937d;
    }
    eax = (uintptr_t)t1;
    edx = t2;
E_10259351:;
    ((struct o_10259340_v13 *)eax)->f_c = arg1;
    ((struct o_10259340_v13 *)eax)->f_4 = 0u;
    ((struct o_10259340_v13 *)eax)->f_8 = 5u;
    ((struct o_10259340_v13 *)eax)->f_0 = (uintptr_t)c_1033ceb8;
    *out_eax = (uintptr_t)((struct o_10259340_v13 *)eax);
    *out_edx = edx;
    t3 = DmsgText_Append((struct o_10259120_0 *)self, (struct o_100141c0_0 *)((struct o_10259340_v13 *)eax), out_edx);
    t4 = ((struct o_1018a760_0 *)(*out_ecx));
    t5 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (DmsgText_IsEmpty((uint32_t *)t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_esi = in_esi;
    return;
L_1025937d:;
E_1025937d:;
    *out_eax = 0u;
    *out_edx = edx;
    t6 = DmsgText_Append((struct o_10259120_0 *)self, 0, out_edx);
    t7 = ((struct o_1018a760_0 *)(*out_ecx));
    t8 = (*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (DmsgText_IsEmpty((uint32_t *)t7, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_a_step_Append(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiAtelMess_MesDecode_step_ctor_a_step_Append(((a0) == 0x10259351u ? 1u : (a0) == 0x1025937du ? 2u : 0u), (struct o_10259340_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10259340_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
