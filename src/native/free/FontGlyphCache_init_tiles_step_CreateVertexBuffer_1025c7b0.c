/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c7b0 */
#define XI_TYPED
#include "FontGlyphCache_init_tiles_step_CreateVertexBuffer_1025c7b0.h"
#include "FontGlyphCache_CreateVertexBuffer_1025d7d0.h"
#include "fn_10312fd6_10312fd6.h"

uintptr_t FontGlyphCache_init_tiles_step_CreateVertexBuffer(struct o_1025c7b0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, struct o_1025c1d0_2 *arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10023290_v4 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    struct o_1025c1d0_2 *eax;
    struct o_n22595 **t1;
    uint32_t t2;
    uint32_t t3;
    struct o_1025c1d0_2 *t4;
    uint32_t t5;
    uint32_t t6;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_34.f_0 = 0u;
    l_38.f_0 = arg5;
    l_3c.f_0 = 0x208u;
    l_40.f_0 = (uint32_t)(arg1 * arg4);
    *out_eax = arg5;
    *out_edx = in_edx;
    t1 = ((struct o_n22595 **)(XI_AT(-68) FontGlyphCache_CreateVertexBuffer((void *)self, 0u, arg1 * arg4, 0x208u, arg5, &pnx_callee_eax)));
    t2 = (uint32_t)(*out_edx);
    self->f_4 = t1;
    l_44.f_0 = (uint32_t)(arg1 * arg4);
    self->f_8 = arg2;
    self->f_c = (uint8_t)((uint8_t)arg3);
    self->f_10 = arg5;
    self->f_14 = arg4;
    self->f_18 = 0u;
    self->f_1c = arg1;
    *out_eax = arg5;
    {
        l_40.f_0 = (uint32_t)(arg1 * arg4);
        l_3c.f_0 = 0x208u;
        t3 = (uint32_t)(XI_AT(-72) fn_10312fd6(arg1 * arg4, &reg_ecx));
    }
    self->f_20 = t3;
    self->f_24 = 1u;
    self->f_28 = 1u;
    t4 = self->f_8;
    self->f_0 = (uintptr_t)c_1033cf20;
    if (t4 != 0)
    {
        eax = t4;
        l_34.f_0 = (uintptr_t)(&l_20);
        l_38.f_0 = 0u;
        l_3c.f_0 = (uintptr_t)eax;
        XI_CALL_AT(-48, (uintptr_t)eax->f_0->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)eax->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)(&l_20));
        t5 = ((struct o_100013c0_t3 *)&l_20.p_18)->f_0;
        t6 = ((struct o_100013c0_t3 *)&l_20.p_1c)->f_0;
        self->f_24 = t5;
        self->f_28 = t6;
    }
    return (uintptr_t)self;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_init_tiles_step_CreateVertexBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) FontGlyphCache_init_tiles_step_CreateVertexBuffer((struct o_1025c7b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_1025c1d0_2 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
