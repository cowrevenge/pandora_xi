/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dedc0 */
#define XI_TYPED
#include "YkWndBlackMain_ctor_101dedc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Yk_InitBase_101f67c0.h"

uintptr_t YkWndBlackMain_ctor(struct o_101dedc0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10144d60_t3 *esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_10144d60_t3 *t3;
    uintptr_t t4;
    *out_edi = (uintptr_t)self;
    *out_edx = in_edx;
    Yk_InitBase((struct o_101f67c0_0 *)self, 0u, (*out_edx), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (uintptr_t)c_10338f68;
    self->f_50 = 0xffffffffu;
    self->f_54 = 0u;
    if (g_10663498 != 0)
    {
        goto L_101dee2c;
    }
    ecx = t1;
    edx = t2;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uint32_t)edx;
        t3 = ((struct o_10144d60_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        goto L_101dee22;
    }
    eax = (uintptr_t)t3;
    edx = t4;
    esi = t3;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&esi->p_4));
    esi->f_e = (uint16_t)0xffffu;
    esi->f_8 = 0u;
    esi->f_c = (uint8_t)1u;
    esi->f_0 = (struct o_100013c0_t3 *)c_10338f20;
    g_10663498 = (struct o_101450c0_v17 *)esi;
    *out_edi = in_edi;
    return (uintptr_t)self;
L_101dee22:;
    g_10663498 = 0;
L_101dee2c:;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndBlackMain_ctor((struct o_101dedc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
