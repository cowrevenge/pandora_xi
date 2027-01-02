/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac8a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_build_phrase_text_101ac8a0.h"
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(struct o_101ac5e0_1 *self, uintptr_t arg4, struct o_101ac8a0_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
#define l_1d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(uintptr_t *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-456)))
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
    struct o_100013c0_t3 l_1d8;
    struct o_100013c0_t3 l_1d4;
    struct o_100013c0_t3 l_1d0;
    uintptr_t l_1cc;
    struct o_100013c0_t3 l_1c8;
    struct o_10001520_v178 l_1c4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1c8;
    uint32_t loc_1cc;
    uint32_t loc_1d0;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_1d4.f_0 = in_ebx;
    l_1d8.f_0 = in_esi;
    l_1dc.f_0 = in_edi;
    l_1c8.f_0 = 0u;
    l_1d0.f_0 = 0u;
    if (arg1 != 0)
    {
        goto L_101ac8cf;
    }
    return 0xffffffffu;
L_101ac8cf:;
    l_1cc = 0u;
    if (arg1->f_0 == 0u)
    {
        edx = in_edx;
        goto L_101ac961;
    }
    eax = (in_eax & 0xffffff00u) | arg1->f_0;
    edx = in_edx;
    esi = 0u;
    loc_1c8 = 0u;
    loc_1d0 = 0u;
    loc_1cc = 0u;
L_101ac8dd:;
    if (((int32_t)esi) >= ((int32_t)arg2))
    {
        goto L_101ac959;
    }
    l_1e0.f_0 = esi;
    l_1e4.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t1 = (uint32_t)FsTextInput_IsMarkerAt((uintptr_t)arg1, esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        l_1e0.f_0 = arg4;
        l_1e4.f_0 = arg3;
        l_1e8.f_0 = (uintptr_t)(&l_1cc);
        l_1ec.f_0 = 0x1c2u;
        l_1f0.f_0 = (uintptr_t)(&l_1c4);
        l_1f4.f_0 = 0x80u;
        l_1f8.f_0 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        l_1c8.f_0 = 1u;
        *out_eax = (uintptr_t)(&l_1cc);
        *out_edx = arg3;
        {
            l_1ec.f_0 = 0x1c2u;
            t6 = (XI_AT(-508) FsTextInput_ExpandMarkedPhrase(0u, (uintptr_t)self, (uintptr_t)(&l_1cc), arg3, arg4, (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))), 0x80u, (struct o_10109000_v5 *)(&l_1c4), 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        if (((int32_t)t6) < 0)
        {
            eax = t6;
            edx = t7;
            esi = l_1cc;
            loc_1c8 = 1u;
        }
        else
        {
            eax = t6;
            edx = t7;
            esi = l_1cc;
            t8 = (uint32_t)eax + l_1d0.f_0;
            l_1d0.f_0 = t8;
            loc_1d0 = t8;
            loc_1c8 = 1u;
        }
    }
    else
    {
        ecx = t2;
        edx = t3;
        l_1e0.f_0 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        *out_eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        {
            pnx_callee_eax = (*out_eax);
            t4 = (char_is_double_byte_lead((uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t5 = (uint32_t)t4 + l_1d0.f_0;
        l_1d0.f_0 = t5;
        l_1cc = (uint32_t)((uint32_t)esi + (uint32_t)t4);
        eax = t4;
        edx = t5;
        loc_1d0 = t5;
        loc_1cc = (uint32_t)esi + (uint32_t)t4;
        esi = (uint32_t)esi + (uint32_t)t4;
    }
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) != 0u)
    {
        goto L_101ac8dd;
    }
L_101ac959:;
    if (loc_1c8 != 0u)
    {
        goto L_101ac96f;
    }
L_101ac961:;
    *out_edx = edx;
    return 0u;
L_101ac96f:;
    *out_edx = loc_1d0;
    return loc_1d0 + 1u;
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
#define FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) FsPhraseConstructor_FsPhraseConstructor_build_phrase_text((struct o_101ac5e0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101ac8a0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
