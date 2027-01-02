/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acfb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer_101acfb0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "fn_10314a10_10314a10.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer(struct o_101acfb0_0 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_32 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-50)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct x_YmMcb l_32;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_101acfb0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    eax = (uintptr_t)(&l_32);
    ecx = 0xcu;
L_101acfc4:;
    ((uint8_t *)eax)[-2] = (uint8_t)0u;
    ((uint8_t *)eax)[-1] = (uint8_t)0u;
    *((uint8_t *)eax) = (uint8_t)0u;
    ((uint8_t *)eax)[1] = (uint8_t)0u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (4));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_101acfc4;
    }
    if (self->a_0[0].f_a58 != *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98)))
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
        ecx = self->a_0[0].f_a58;
        l_48.f_0 = (uint32_t)((uint32_t)eax - (uint32_t)ecx);
        t1 = (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
        l_4c.f_0 = t1;
        t2 = self->a_0[0].f_c70;
        self->a_0[0].f_c24 = (uint8_t)1u;
        t3 = (struct o_101acfb0_t3 *)(((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5) + ((int32_t)((uint32_t)t2)) * XI_BY(1, 5)));
        l_50.f_0 = (uintptr_t)t3;
        {
            l_44.f_0 = in_edi;
            l_40.f_0 = in_esi;
            fn_10314a10(0u, (uintptr_t)t3, t1, (uint32_t)eax - (uint32_t)ecx, in_df, reg_eax, reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)self->a_0[0].f_a58)) * XI_BY(1, 5)));
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
        edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    }
    t4 = self->a_0[0].f_c70;
    l_48.f_0 = 0u;
    esi = (uintptr_t)(((unsigned char *)self + XI_BY(0xc2c, 0x105c)));
    ecx = (uint32_t)t4 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_101906a0_v175 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_4c.f_0 = 0u;
    ecx = (uint32_t)t4 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_100dde40_v19 *)edi)->f_0_1 = (uint8_t)((struct o_100384b0_v27 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t5 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98))) + (uint32_t)self->a_0[0].f_c70;
    t6 = self->a_0[0].f_a58;
    t7 = self->a_0[0].f_c70;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98)) = t5;
    self->a_0[0].f_a58 = (uint32_t)((uint32_t)t6 + (uint32_t)t7);
    *(uint8_t *)((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)t5)) * XI_BY(1, 5)) = (uint8_t)0u;
    t8 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    l_50.f_0 = t8;
    l_54.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc)));
    t9 = (uint32_t)self->a_0[0].f_a54 + 1u;
    l_58.f_0 = t9;
    l_5c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x88c, 0xca0)));
    self->a_0[0].f_c70 = 0u;
    self->a_0[0].f_c74 = 0u;
    t10 = (XI_AT(-96) FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct o_101ac5e0_1 *)self, t8, 0u, 0u, (uintptr_t)(((unsigned char *)self + XI_BY(0x88c, 0xca0))), t9, (struct o_100da5e0_v15 *)(((unsigned char *)self + XI_BY(0x6c4, 0xacc))), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &reg_ecx, out_edx));
    self->a_0[0].f_a50 = t10;
    self->a_0[0].f_c78 = (uint8_t)1u;
    return 1u;
}

#undef l_32
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) FsPhraseConstructor_FsPhraseConstructor_finalizeCompletionBuffer((struct o_101acfb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
