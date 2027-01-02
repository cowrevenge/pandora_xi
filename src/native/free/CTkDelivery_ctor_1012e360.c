/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e360 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_ctor_1012e360.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t CTkDelivery_ctor(struct o_1012e360_0 *self, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    struct o_1002dc10_v2434 **t2;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1012e5f0_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_0_4 = (uintptr_t)c_103335e8;
    edi = (uintptr_t)(&self->a_0[0].f_14_4);
    eax = 0u;
    ecx = 0x68u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->a_0[2].f_8e_2 = (uint16_t)0x18u;
    self->a_0[2].f_90_2 = (uint16_t)0x18u;
    self->a_0[2].f_8c_2 = (uint16_t)0u;
    self->f_1bc = 0xffffffffu;
    self->f_1c0 = 0xffffffffu;
    self->f_1c4 = (uint16_t)0u;
    edi = (uintptr_t)(&self->p_1c6);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_1f2 = (uint8_t)0u;
    self->f_1e8 = 0;
    self->f_1ec = 0u;
    if (g_1057819c != 0)
    {
        goto L_1012e40b;
    }
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = 0xffffffffu;
        t2 = ((struct o_1002dc10_v2434 **)(XI_AT(-20) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    if (t2 == 0)
    {
        goto L_1012e405;
    }
    eax = (uintptr_t)t2;
    *((struct o_1002dc10_v2434 **)eax) = (struct o_1002dc10_v2434 *)c_10333580;
    g_1057819c = (uintptr_t)((struct o_1002dc10_v2434 **)eax);
    return (uintptr_t)self;
L_1012e405:;
    g_1057819c = 0u;
L_1012e40b:;
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkDelivery_ctor((struct o_1012e360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
