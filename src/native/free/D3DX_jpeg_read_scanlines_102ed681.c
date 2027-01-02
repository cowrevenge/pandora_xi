/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed681 */
#define XI_TYPED
#include "D3DX_jpeg_read_scanlines_102ed681.h"

uint32_t D3DX_jpeg_read_scanlines(uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1000d400_0 *t6;
    uintptr_t t7;
    uint32_t t8;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (((struct o_102ed681_6 *)arg_0x4)->f_10 == 0xcdu)
    {
        edx = in_edx;
        esi = (uintptr_t)((struct o_102ed681_6 *)arg_0x4);
    }
    else
    {
        esi = (uintptr_t)((struct o_102ed681_6 *)arg_0x4);
        ((struct o_102ed681_6 *)esi)->f_0->f_14 = 0x12u;
        t1 = ((struct o_102ed681_6 *)esi)->f_10;
        ((struct o_102ed681_6 *)esi)->f_0->f_18 = t1;
        l_c.f_0 = (uintptr_t)((struct o_102ed681_6 *)esi);
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_102ed681_6 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102ed681_6 *)esi));
        t2 = (*out_edx);
        edx = t2;
    }
    if (((struct o_102ed681_v17 *)esi)->f_78 < (uint32_t)((struct o_102ed681_v17 *)esi)->f_60)
    {
        ecx = ((struct o_102ed681_v17 *)esi)->f_78;
        if (((struct o_102ed681_v17 *)esi)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_102ed681_v17 *)esi)->f_8;
            ((struct o_1006b7c0_0 *)eax)->f_4 = ecx;
            t4 = ((struct o_102ed681_v17 *)esi)->f_60;
            ((struct o_102ed681_v17 *)esi)->f_8->f_8 = t4;
            l_c.f_0 = (uintptr_t)((struct o_102ed681_v17 *)esi);
            *out_edx = edx;
            XI_CALL_AT(-8, (uintptr_t)((struct o_102ed681_v17 *)esi)->f_8->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102ed681_v17 *)esi));
            t5 = (*out_edx);
            edx = t5;
        }
        l_c.f_0 = arg3;
        t6 = ((struct o_102ed681_v17 *)esi)->f_180;
        arg_0x4 = 0u;
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        l_14.f_0 = arg2;
        l_18.f_0 = (uintptr_t)((struct o_102ed681_v17 *)esi);
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)t6->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_4), (uintptr_t)0u, 4u, (uintptr_t)((struct o_102ed681_v17 *)esi), (uintptr_t)arg2, (uintptr_t)(&arg_at_4), (uintptr_t)arg3);
        t7 = (*out_edx);
        t8 = (uint32_t)arg_0x4;
        ((struct o_102ed681_v17 *)esi)->f_78 = (uint32_t)(((struct o_102ed681_v17 *)esi)->f_78 + t8);
        eax = t8;
        edx = t7;
    }
    else
    {
        ecx = ((struct o_102ed681_v17 *)esi)->f_78;
        ((struct o_102ed681_v17 *)esi)->f_0->f_14 = 0x77u;
        l_c.f_0 = 0xffffffffu;
        l_10.f_0 = (uintptr_t)((struct o_102ed681_v17 *)esi);
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_102ed681_v17 *)esi)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 2u, (uintptr_t)((struct o_102ed681_v17 *)esi), (uintptr_t)0xffffffffu);
        t3 = (*out_edx);
        eax = 0u;
        edx = t3;
    }
    *out_esi = l_8.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_read_scanlines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) D3DX_jpeg_read_scanlines((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
