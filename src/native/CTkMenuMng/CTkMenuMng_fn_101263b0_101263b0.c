/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101263b0 */
#define XI_TYPED
#include "CTkMenuMng_fn_101263b0_101263b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_Init_10126300.h"

uintptr_t CTkMenuMng_fn_101263b0(struct o_101263b0_0 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101263b0_v0 *t1;
    struct o_101263b0_v2 *t2;
    uintptr_t t3;
    struct o_101263b0_v14 *t4;
    uint32_t t5;
    struct o_101263b0_v22 *t6;
    uint32_t t7;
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
    ((struct o_101263b0_v5 *)eax)->f_14 = (uint8_t)0u;
    ((struct o_101263b0_v5 *)eax)->f_8 = 0u;
    ((struct o_101263b0_v5 *)eax)->f_c = 0u;
    ((struct o_101263b0_v5 *)eax)->f_0 = 0u;
    ((struct o_101263b0_v5 *)eax)->f_4 = 0u;
    ((struct o_101263b0_v5 *)eax)->f_10 = 0u;
    *out_edx = edx;
    return (uintptr_t)((struct o_101263b0_v5 *)eax);
L_101263ea:;
    t4 = ((struct o_101263b0_v14 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x18u), out_eax, &pnx_callee_ecx, out_edx)));
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        edx = t5;
        goto L_10126405;
    }
    eax = (uintptr_t)t4;
    edx = t5;
    *out_eax = (uintptr_t)((struct o_101263b0_v14 *)eax);
    *out_edx = (uint32_t)edx;
    t6 = (NetCellFont_Init((struct o_10126300_0 *)((struct o_101263b0_v14 *)eax)), (struct o_101263b0_v22 *)0);
    t7 = (uint32_t)(*out_edx);
    if (t6 != 0)
    {
        eax = (uintptr_t)t6;
        edx = t7;
        goto L_101263cf;
    }
    edx = t7;
L_10126405:;
    *out_edx = (uint32_t)edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101263b0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuMng_fn_101263b0((struct o_101263b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
