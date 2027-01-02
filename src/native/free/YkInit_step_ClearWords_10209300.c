/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209300 */
#define XI_TYPED
#include "YkInit_step_ClearWords_10209300.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t YkInit_step_ClearWords(struct o_10209300_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10209300_t3 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10209300_t3 *t3;
    uintptr_t t4;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    self->a_0[0].f_8_4 = 0u;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_14_2 = (uint16_t)0u;
    self->a_0[0].f_16_2 = (uint16_t)0u;
    self->a_0[0].f_18_2 = (uint16_t)0u;
    self->a_0[0].f_1a_2 = (uint16_t)0u;
    self->a_0[0].f_28_4 = 0u;
    self->a_0[0].f_80_4 = 0u;
    self->a_0[0].f_84_4 = 0u;
    self->a_0[0].f_0_4 = (uintptr_t)c_1033b340;
    if (g_10664440 != 0)
    {
        goto L_10209396;
    }
    ecx = t1;
    edx = t2;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t3 = ((struct o_10209300_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        goto L_10209390;
    }
    eax = (uintptr_t)t3;
    edx = t4;
    edi = t3;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&edi->p_4));
    edi->f_e = (uint16_t)0xffffu;
    edi->f_8 = 0;
    edi->f_c = (uint8_t)1u;
    edi->f_14 = (uint16_t)0u;
    edi->f_16 = (uint16_t)0u;
    edi->f_18 = (uint16_t)0u;
    edi->f_1a = (uint16_t)0u;
    edi->f_0 = (struct o_100013c0_t3 *)c_1033b2f8;
    g_10664440 = (struct o_102093f0_v2 *)edi;
    return (uintptr_t)self;
L_10209390:;
    g_10664440 = 0;
L_10209396:;
    return (uintptr_t)self;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkInit_step_ClearWords(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkInit_step_ClearWords((struct o_10209300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
