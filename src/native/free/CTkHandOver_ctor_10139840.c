/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139840 */
#define XI_TYPED
#include "CTkHandOver_ctor_10139840.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t CTkHandOver_ctor(struct o_10139840_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    struct o_10004ed0_0 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10004ed0_0 *t3;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    self->a_0[0].f_8_4 = 0u;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_0_4 = (uintptr_t)c_10333cb0;
    if (g_105781f4 != 0)
    {
        goto L_10139892;
    }
    ecx = t1;
    edx = t2;
    {
        pnx_callee_eax = reg_eax;
        t3 = ((struct o_10004ed0_0 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t3 == 0)
    {
        goto L_10139888;
    }
    eax = t3;
    eax->f_0 = (uintptr_t)c_10333c48;
    g_105781f4 = (uintptr_t)eax;
    return (uintptr_t)self;
L_10139888:;
    g_105781f4 = 0u;
L_10139892:;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkHandOver_ctor((struct o_10139840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
