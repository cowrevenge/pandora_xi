/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1470 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsHistory_addString_101a1470.h"
#include "fn_10314a10_10314a10.h"

uint32_t FsHistory_addString(struct o_101a1470_0 *self, struct x_XiDateTime *arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    *out_edx = in_edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebp;
        fn_10314a10(0u, (uintptr_t)(((unsigned char *)&self->a_8[36] + 3)), (uintptr_t)(&self->f_4), 0x54fu, in_df, reg_eax, reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t1 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)(((unsigned char *)&self->a_8[36] + 3));
        l_14.f_0 = (uintptr_t)(&self->f_4);
        fn_10314a10(0u, (uintptr_t)(&self->p_5f0), (uintptr_t)(&self->f_5ec), 0x24u, in_df, reg_eax, reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    if (((int32_t)arg2) > 150)
    {
        goto L_101a14e8;
    }
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&self->f_4);
    ecx = arg2 >> 2u;
    while (ecx)
    {
        ((struct o_101a1470_v29 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while (ecx)
    {
        ((struct o_101a1470_v38 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)arg2) * XI_BY(1, 5)) = (uint8_t)0u;
    self->f_5ec = arg2;
    if (((int32_t)self->f_614) < 9)
    {
        eax = self->f_614;
        self->f_614 = (uint32_t)(eax + 1u);
    }
    return 1u;
L_101a14e8:;
    return 0xffffffffu;
}

#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_addString(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) FsHistory_addString((struct o_101a1470_0 *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
