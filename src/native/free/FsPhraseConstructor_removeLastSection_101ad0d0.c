/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad0d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_removeLastSection_101ad0d0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"

uintptr_t FsPhraseConstructor_removeLastSection(struct o_101ad0d0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*(uint8_t *)((unsigned char *)self + XI_BY(0x6c3, 0xacb) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98))))))) != 0x20u)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
        goto L_101ad0eb;
    }
    return self->a_0[0].f_a50;
L_101ad0eb:;
    t1 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    *out_eax = t1;
    *out_edx = in_edx;
    {
        l_14.f_0 = t1;
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-28) FsPhraseConstructor_fn_1018fb00(0u, ((void *)(*out_ecx)), (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc))), (uint32_t)eax - 1u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (((int32_t)(((uint32_t)eax - 1u) - (uint32_t)t2)) <= 0)
    {
        esi = ((uint32_t)eax - 1u) - (uint32_t)t2;
        sf = ((int32_t)(((uint32_t)eax - 1u) - (uint32_t)t2)) < 0;
        goto L_101ad13d;
    }
    edx = t3;
    esi = ((uint32_t)eax - 1u) - (uint32_t)t2;
    eax = t2;
L_101ad10d:;
    if ((*(uint8_t *)((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) == 0x20u)
    {
        goto L_101ad13a;
    }
    if (((int32_t)esi) <= 0)
    {
        goto L_101ad121;
    }
    if ((*(uint8_t *)((unsigned char *)self + XI_BY(0x6c3, 0xacb) + ((int32_t)((uint32_t)esi)))) == 0x7fu)
    {
        goto L_101ad13a;
    }
L_101ad121:;
    t4 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    *out_eax = eax;
    *out_edx = edx;
    {
        l_14.f_0 = t4;
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-28) FsPhraseConstructor_fn_1018fb00(0u, ((void *)(*out_ecx)), (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc))), esi, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (((int32_t)((uint32_t)esi - (uint32_t)t5)) > 0)
    {
        eax = t5;
        edx = t6;
        esi = (uint32_t)esi - (uint32_t)t5;
        goto L_101ad10d;
    }
    esi = (uint32_t)esi - (uint32_t)t5;
L_101ad13b:;
    sf = ((int32_t)esi) < 0;
L_101ad13d:;
    if (sf)
    {
        esi = 0u;
    }
    *(uint8_t *)((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)0u;
    t7 = (uint32_t)self->a_0[0].f_a54 + 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98)) = esi;
    t8 = (XI_AT(-40) FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct o_101ac5e0_1 *)self, esi, 0u, 0u, (uintptr_t)(((unsigned char *)self + XI_BY(0x88c, 0xca0))), t7, (struct o_100da5e0_v15 *)(((unsigned char *)self + XI_BY(0x6c4, 0xacc))), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t9 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    self->a_0[0].f_a50 = t8;
    self->a_0[0].f_a58 = t9;
    return t8;
L_101ad13a:;
    esi = (uint32_t)esi + 1u;
    goto L_101ad13b;
    return 0u;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_removeLastSection(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) FsPhraseConstructor_removeLastSection((struct o_101ad0d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
