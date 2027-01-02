/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4910 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_getCandidateList_step_convertPhrase_101b4910.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsTextInput_getCandidateList_step_convertPhrase_shared_step_101b46a0.h"
#include "PushAndType_Search_get_member_helper_101bc9d0.h"

uint32_t FsTextInput_getCandidateList_step_convertPhrase(struct o_101b4910_0 *self, struct o_101b4910_1 *arg1, struct o_101ac5e0_1 *arg2, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-492)))
#define l_1e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-452)))
#else
    struct o_10005a40_v6732 l_1ec;
    struct o_100013c0_t3 l_1e8;
    struct o_10005a40_v6732 l_1e4;
    struct o_10005a40_v6146 l_1e0;
    struct o_10005a40_v6732 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_10005a40_v6146 l_1d4;
    struct o_10005a40_v6732 l_1d0;
    struct o_10005a40_v6146 l_1cc;
    struct o_100013c0_t3 l_1c8;
    struct o_10001520_v178 l_1c4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1d8;
    uintptr_t loc_1dc;
    uintptr_t loc_1e0;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    struct o_100da170_4 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_1c8.f_0 = in_ebx;
    if (self->f_21e0 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_21e0;
        edx = in_edx;
        goto L_101b4934;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_21e0;
    if (self->f_4 == self->f_21d4)
    {
        goto L_101b493a;
    }
    edx = self->f_21d4;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b4947;
    }
L_101b4934:;
    if (self->f_4 != 0x3cu)
    {
        goto L_101b4947;
    }
L_101b493a:;
    return 0xffffffffu;
L_101b4947:;
    l_1cc.f_0 = in_ebp;
    l_1d0.f_0 = in_esi;
    l_1d4.f_0 = in_edi;
    {
        pnx_callee_eax = reg_eax;
        t1 = (PushAndType_Search_get_member_helper((struct o_100bbd80_v287 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    l_1d8.f_0 = 0u;
    l_1dc.f_0 = 0u;
    l_1e0.f_0 = t1;
    *out_edx = arg1->f_0;
    t2 = arg1->f_0;
    t3 = (struct o_100da170_4 *)XI_CALL_AT(-468, (uintptr_t)((struct o_100057d0_v234 *)t2)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
    t4 = (*out_edx);
    l_1e4.f_0 = (uintptr_t)t3;
    l_1e8.f_0 = 0x1c3u;
    l_1ec.f_0 = (uintptr_t)(&l_1c4);
    t5 = (XI_AT(-496) FsPhraseConstructor_FsPhraseConstructor_convertPhrase(arg2, l_1e0.f_0, 0u, 0u, (uintptr_t)(&l_1c4), 0x1c3u, (struct o_100da5e0_v15 *)t3, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &reg_ecx, out_edx));
    if (self->f_21e0 == 0u)
    {
        ecx = (uint32_t)t5 + 1u;
        edx = self->f_21cc;
        ebp = t5;
        esi = (uintptr_t)(&l_1c4);
        edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x3c8, 0x5ac) + ((int32_t)((uint32_t)edx))));
        ecx = ((uint32_t)ecx) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = ((uint32_t)ecx) & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        *(uint8_t *)((unsigned char *)self + XI_BY(0x3c8, 0x5ac) + ((int32_t)((uint32_t)ebp)) + ((int32_t)((uint32_t)self->f_21cc))) = (uint8_t)0u;
        t9 = arg1->f_14;
        l_1d8.f_0 = t9;
        l_1dc.f_0 = ebp;
        t10 = (uintptr_t)(((unsigned char *)self + XI_BY(0x3c8, 0x5ac) + ((int32_t)((uint32_t)self->f_21cc))));
        l_1e0.f_0 = t10;
        ecx = (uintptr_t)(&self->a_8[(int32_t)(self->f_4)]);
        edx = t10;
        loc_1d8 = t9;
        loc_1dc = ebp;
        loc_1e0 = t10;
    }
    else
    {
        ecx = (uint32_t)t5 + 1u;
        edx = self->f_21cc;
        ebp = t5;
        t6 = self->f_21d8;
        esi = (uintptr_t)(&l_1c4);
        edi = (uint32_t)edx + (uint32_t)t6;
        ecx = ((uint32_t)ecx) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = ((uint32_t)ecx) & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        *(uint8_t *)(ebp + self->f_21cc + self->f_21d8) = (uint8_t)0u;
        t7 = arg1->f_14;
        l_1d8.f_0 = t7;
        l_1dc.f_0 = ebp;
        t8 = (uint32_t)self->f_21cc + (uint32_t)self->f_21d8;
        l_1e0.f_0 = t8;
        ecx = (self->f_4 * 0x10u) + (uint32_t)self->f_21d0;
        edx = (uintptr_t)arg1;
        loc_1d8 = t7;
        loc_1dc = ebp;
        loc_1e0 = t8;
    }
    {
        pnx_callee_eax = reg_eax;
        (FsTextInput_getCandidateList_step_convertPhrase_shared_step((struct o_101b46a0_0 *)((struct o_101b4910_v90 *)ecx), loc_1e0, loc_1dc, loc_1d8, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = ((uint32_t)ebp + (uint32_t)self->f_21cc) + 1u;
    t12 = self->f_4;
    t13 = l_1d0.f_0;
    t14 = l_1d4.f_0;
    self->f_21cc = t11;
    self->f_4 = (uint32_t)(t12 + 1u);
    *out_ebx = l_1c8.f_0;
    *out_esi = t13;
    *out_edi = t14;
    *out_ebp = l_1cc.f_0;
    return 1u;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_getCandidateList_step_convertPhrase(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) FsTextInput_getCandidateList_step_convertPhrase((struct o_101b4910_0 *)(uintptr_t)(a0), (struct o_101b4910_1 *)(uintptr_t)(a1), (struct o_101ac5e0_1 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
