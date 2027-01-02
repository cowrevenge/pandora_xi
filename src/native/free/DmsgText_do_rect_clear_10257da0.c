/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257da0 */
#define XI_TYPED
#include "DmsgText_do_rect_clear_10257da0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Bind_102579d0.h"
#include "rect_clear_10257880.h"

uintptr_t DmsgText_do_rect_clear(void *self, struct o_102271d0_9 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = rect_clear((struct o_100132b0_v275 *)eax);
        t4 = (*out_edx);
        edx = t4;
        esi = t3;
    }
    {
        l_8.f_0 = arg2;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) DmsgText_Bind(0u, (uintptr_t)((struct o_100be760_v2041 *)esi), (struct o_102579d0_2 *)arg1, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return (uintptr_t)((struct o_100be760_v2041 *)esi);
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_rect_clear(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_do_rect_clear((void *)(uintptr_t)(a0), (struct o_102271d0_9 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
