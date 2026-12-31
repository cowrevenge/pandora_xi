/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f43f0 */
#define XI_TYPED
#include "MogLayout1Menu_ctor_101f43f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t MogLayout1Menu_ctor(struct o_101f43f0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_101f43f0_t3 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101f43f0_t3 *t3;
    *out_edx = in_edx;
    *out_eax = (uint32_t)((uint32_t)(NetCellFont_ClearWords((struct o_10023290_v51 *)(&self->a_0_148[0].f_4)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_e_2 = (uint16_t)0xffffu;
    self->a_0_148[0].f_8 = 0u;
    self->f_c_1 = (uint8_t)1u;
    self->a_0_148[0].f_0 = (uintptr_t)c_1033a6d0;
    if (((struct o_10663790 *)&g_10662e98.f_8f8)->f_0 != 0)
    {
        goto L_101f4449;
    }
    ecx = t1;
    edx = t2;
    t3 = ((struct o_101f43f0_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), out_eax, out_ecx, out_edx)));
    if (t3 == 0)
    {
        goto L_101f443f;
    }
    eax = t3;
    eax->f_0 = (struct o_100412b0_v747 *)c_1033a668;
    eax->f_4 = 1u;
    ((struct o_10663790 *)&g_10662e98.f_8f8)->f_0 = (struct o_100412b0_v747 **)eax;
    return (uintptr_t)self;
L_101f443f:;
    ((struct o_10663790 *)&g_10662e98.f_8f8)->f_0 = 0;
L_101f4449:;
    return (uintptr_t)self;
    return (uintptr_t)(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_ctor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MogLayout1Menu_ctor((struct o_101f43f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
