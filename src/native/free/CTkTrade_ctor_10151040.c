/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151040 */
#define XI_TYPED
#include "CTkTrade_ctor_10151040.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkTrade_ClearAllStatus_10151140.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t CTkTrade_ctor(struct o_10151040_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t reg_eax = 0u;
    struct o_1002dc10_v2434 **eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1002dc10_v2434 **t5;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->p_4));
    t2 = (*out_edx);
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0;
    self->f_c = (uint8_t)1u;
    self->f_18 = (uint16_t)0u;
    self->f_1a = (uint16_t)0u;
    self->f_1c = (uint16_t)0u;
    self->f_1e = (uint16_t)0u;
    self->f_0 = (struct o_100013c0_v172 *)c_10335060;
    *out_edx = t2;
    CTkTrade_ClearAllStatus((struct o_10151140_0 *)self);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    self->f_28 = 0u;
    self->f_74 = 0u;
    self->f_78 = 0u;
    self->f_c4 = 0u;
    if (g_10578488 != 0)
    {
        goto L_101510b3;
    }
    ecx = t3;
    edx = t4;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t5 = ((struct o_1002dc10_v2434 **)(XI_AT(-16) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t5 == 0)
    {
        goto L_101510ad;
    }
    eax = t5;
    *eax = (struct o_1002dc10_v2434 *)c_10334ff8;
    g_10578488 = (uintptr_t)eax;
    return (uintptr_t)self;
L_101510ad:;
    g_10578488 = 0u;
L_101510b3:;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkTrade_ctor((struct o_10151040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
