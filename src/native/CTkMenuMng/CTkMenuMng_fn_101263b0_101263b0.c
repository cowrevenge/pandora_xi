/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101263b0 */
#define XI_TYPED
#include "CTkMenuMng_fn_101263b0_101263b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_Init_10126300.h"

uintptr_t CTkMenuMng_fn_101263b0(struct o_101263b0_0 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100030c0_v5 *t1;
    struct o_101263b0_v2 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((int32_t)self->f_18) <= 8)
    {
        goto L_101263ea;
    }
    t1 = self->f_c->f_c;
    t2 = self->f_c;
    self->f_c = (struct o_101263b0_v2 *)t1;
    t1->f_8 = 0u;
    t3 = (uint32_t)self->f_18 - 1u;
    self->f_18 = t3;
    eax = (uintptr_t)t2;
    edx = in_edx;
L_101263cf:;
    t8 = (uint32_t)self->f_14 + 1u;
    self->f_14 = t8;
    ((struct o_10126300_0 *)eax)->f_14 = (uint8_t)0u;
    ((struct o_10126300_0 *)eax)->f_8 = 0u;
    ((struct o_10126300_0 *)eax)->f_c = 0u;
    ((struct o_10126300_0 *)eax)->f_0 = 0u;
    ((struct o_10126300_0 *)eax)->f_4 = 0u;
    ((struct o_10126300_0 *)eax)->f_10 = 0u;
    *out_edx = edx;
    return (uintptr_t)((struct o_10126300_0 *)eax);
L_101263ea:;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t4 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t5 = (*out_edx);
    if (t4 == 0)
    {
        edx = t5;
        goto L_10126405;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    t6 = NetCellFont_Init((struct o_10126300_0 *)eax);
    t7 = (*out_edx);
    if (t6 != 0)
    {
        eax = t6;
        edx = t7;
        goto L_101263cf;
    }
    edx = t7;
L_10126405:;
    *out_edx = edx;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101263b0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuMng_fn_101263b0((struct o_101263b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
