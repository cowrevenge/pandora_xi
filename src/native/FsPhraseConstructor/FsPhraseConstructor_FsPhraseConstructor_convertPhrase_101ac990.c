/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac990 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uintptr_t FsPhraseConstructor_FsPhraseConstructor_convertPhrase(struct o_101ac5e0_1 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, struct o_100da5e0_v15 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-504)))
#define l_1f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-500)))
#define l_1f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-496)))
#define l_1ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-492)))
#define l_1e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(uintptr_t *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_101ac5e0_1 **)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-452)))
#else
    struct o_10005a40_v6732 l_1f8;
    struct o_100013c0_t3 l_1f4;
    struct o_10005a40_v6732 l_1f0;
    struct o_100013c0_t3 l_1ec;
    struct o_10005a40_v6732 l_1e8;
    struct o_10005a40_v6732 l_1e4;
    struct o_10005a40_v6732 l_1e0;
    struct o_10005a40_v6732 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_10005a40_v6732 l_1d4;
    struct o_10005a40_v6732 l_1d0;
    uintptr_t l_1cc;
    struct o_101ac5e0_1 *l_1c8;
    struct o_10001520_v178 l_1c4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1cc;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101ac5e0_1 *t8;
    uintptr_t t9;
    l_1d0.f_0 = in_ebx;
    l_1d4.f_0 = in_esi;
    l_1c8 = self;
    if (arg3 != 0)
    {
        goto L_101ac9b7;
    }
    return 0xffffffffu;
L_101ac9b7:;
    l_1d8.f_0 = in_ebp;
    l_1dc.f_0 = in_edi;
    l_1cc = 0u;
    if (arg3->f_0_1 == 0u)
    {
        edx = in_edx;
        esi = 0u;
        goto L_101aca9e;
    }
    edx = in_edx;
    esi = 0u;
    edi = 0u;
    loc_1cc = 0u;
L_101ac9c9:;
    if (((int32_t)edi) >= ((int32_t)arg4))
    {
        goto L_101aca9e;
    }
    l_1e0.f_0 = edi;
    l_1e4.f_0 = (uintptr_t)arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t1 = (uint32_t)FsTextInput_IsMarkerAt((uintptr_t)arg3, edi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_101aca34;
    }
    ecx = t2;
    edx = t3;
    l_1e0.f_0 = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (char_is_double_byte_lead((uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_1cc = (uint32_t)((uint32_t)esi + (uint32_t)t4);
    if (((int32_t)((uint32_t)esi + (uint32_t)t4)) >= ((int32_t)arg2))
    {
        edx = t5;
        goto L_101aca9e;
    }
    eax = (uint32_t)esi + (uint32_t)t4;
    edx = t5;
    ebx = t4;
    ebp = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
    loc_1cc = (uint32_t)esi + (uint32_t)t4;
    l_1e0.f_0 = ebx;
    l_1e4.f_0 = ebp;
    l_1e8.f_0 = (uint32_t)((uint32_t)arg1 + (uint32_t)esi);
    *out_edx = edx;
    fn_10312090((struct o_10001520_v178 *)(arg1 + esi), ebp, ebx, eax, (*out_edx), out_edx);
    t6 = (*out_edx);
    l_1cc = (uint32_t)((uint32_t)ebx + (uint32_t)edi);
    t7 = l_1cc;
    *(uint8_t *)(arg1 + t7) = (uint8_t)0u;
    edx = t6;
    esi = t7;
    loc_1cc = (uint32_t)ebx + (uint32_t)edi;
    edi = (uint32_t)ebx + (uint32_t)edi;
L_101aca94:;
    if ((*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))) != 0u)
    {
        goto L_101ac9c9;
    }
L_101aca9e:;
    *(uint8_t *)(arg1 + esi) = (uint8_t)0u;
    *out_edx = edx;
    return esi;
L_101aca34:;
    l_1e0.f_0 = arg6;
    l_1e4.f_0 = arg5;
    l_1e8.f_0 = (uintptr_t)(&l_1cc);
    l_1ec.f_0 = 0x1c2u;
    l_1f0.f_0 = (uintptr_t)(&l_1c4);
    l_1f4.f_0 = (uint32_t)((uint32_t)arg2 - (uint32_t)esi);
    l_1f8.f_0 = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
    *out_edx = (uintptr_t)(&l_1cc);
    t8 = l_1c8;
    {
        l_1ec.f_0 = 0x1c2u;
        t9 = (XI_AT(-508) FsTextInput_ExpandMarkedPhrase(0u, (uintptr_t)t8, (uintptr_t)(&l_1cc), arg5, arg6, (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), (uint32_t)arg2 - (uint32_t)esi, (struct o_10109000_v5 *)(&l_1c4), 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)t9) < 0)
    {
        edx = t11;
        goto L_101aca9e;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    if (((int32_t)((uint32_t)eax + (uint32_t)esi)) >= ((int32_t)arg2))
    {
        goto L_101aca9e;
    }
    edi = (uint32_t)eax + (uint32_t)esi;
    l_1e0.f_0 = eax;
    l_1e4.f_0 = (uintptr_t)(&l_1c4);
    l_1e8.f_0 = (uint32_t)((uint32_t)arg1 + (uint32_t)esi);
    *out_edx = (uintptr_t)(&l_1c4);
    fn_10312090((struct o_10001520_v178 *)(arg1 + esi), (uintptr_t)(&l_1c4), eax, arg1, (*out_edx), out_edx);
    t12 = (*out_edx);
    edx = t12;
    esi = edi;
    edi = l_1cc;
    goto L_101aca94;
    return 0u;
}

#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_1e0
#undef l_1e4
#undef l_1e8
#undef l_1ec
#undef l_1f0
#undef l_1f4
#undef l_1f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_convertPhrase(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct o_101ac5e0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100da5e0_v15 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
