/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102591a0 */
#define XI_TYPED
#include "DmsgText_AppendNodeType2_102591a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

void DmsgText_AppendNodeType2(uint32_t pnx_entry, struct o_102591a0_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_102591a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    struct o_102591a0_7 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1018a760_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102591a0_7 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102591b3;
        case 2:
            eax = (uintptr_t)((struct o_102591a0_7 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102591cf;
        case 3:
            eax = (uintptr_t)((struct o_102591a0_7 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102591d1;
        default:
            break;
    }
    {
        pnx_callee_eax = (uintptr_t)((struct o_102591a0_7 *)(*out_eax));
        *out_edx = in_edx;
        t1 = ((struct o_102591a0_7 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
    E_102591cf:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
    E_102591b3:;
        ((struct o_102591a0_v15 *)eax)->f_4 = 0u;
        ((struct o_102591a0_v15 *)eax)->f_8 = 2u;
        ((struct o_102591a0_v15 *)eax)->f_c = arg1;
        ((struct o_102591a0_v15 *)eax)->f_10 = 0u;
        ((struct o_102591a0_v15 *)eax)->f_0 = (uintptr_t)c_1033cea8;
        edx = arg1;
    }
E_102591d1:;
    *out_eax = (uintptr_t)((struct o_100141c0_0 *)eax);
    *out_edx = edx;
    t3 = DmsgText_Append((struct o_10259120_0 *)self, ((struct o_100141c0_0 *)eax), out_edx);
    t4 = ((struct o_1018a760_0 *)(*out_ecx));
    t5 = (*out_edx);
    self->f_0 = 1u;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        (DmsgText_IsEmpty((uint32_t *)t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendNodeType2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) DmsgText_AppendNodeType2(((a0) == 0x102591b3u ? 1u : (a0) == 0x102591cfu ? 2u : (a0) == 0x102591d1u ? 3u : 0u), (struct o_102591a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102591a0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
