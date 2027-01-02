/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c750 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_ctor_1014c750.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t CTkPost_ctor(struct o_1014c750_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_1002dc10_v2434 **eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1002dc10_v2434 **t4;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_n22241 **)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_0_4 = (uintptr_t)c_10334d00;
    self->a_0[0].f_14_4 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    self->a_0[0].f_1c_4 = 0xffffffffu;
    self->a_0[0].f_20_4 = 0u;
    self->a_0[0].f_24_4 = 0u;
    if (g_10578454 != 0)
    {
        goto L_1014c7ae;
    }
    ecx = t2;
    edx = t3;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        *out_edx = edx;
        t4 = ((struct o_1002dc10_v2434 **)(XI_AT(-16) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t4 == 0)
    {
        goto L_1014c7a8;
    }
    eax = t4;
    *eax = (struct o_1002dc10_v2434 *)c_10334c98;
    g_10578454 = (uintptr_t)eax;
    return (uintptr_t)self;
L_1014c7a8:;
    g_10578454 = 0u;
L_1014c7ae:;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkPost_ctor((struct o_1014c750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
