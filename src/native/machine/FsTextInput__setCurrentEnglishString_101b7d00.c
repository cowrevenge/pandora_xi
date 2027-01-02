/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7d00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput__setCurrentEnglishString_101b7d00.h"
#include "FsPhraseConstructor_FsPhraseConstructor_getCursorPos_101ac560.h"
#include "FsPhraseConstructor_getIndexedStringLen_101ac200.h"
#include "FsPhraseConstructor_removeLastSection_101ad0d0.h"
#include "FsTextInput_GetActiveBuffer_101ac1b0.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_setCurrentWordString_101b72f0.h"
#include "fn_10314a10_10314a10.h"

uintptr_t FsTextInput__setCurrentEnglishString_101b7d00(uint32_t in_eax, struct o_101b7d00_1 *self, uintptr_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_440 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1088)))
#define l_43c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(uintptr_t *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(uintptr_t *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_1014e220_v26 *)(uintptr_t)(xi_my + (-1052)))
#else
    struct o_10005a40_v6732 l_440;
    struct o_10005a40_v6146 l_43c;
    struct o_100013c0_t3 l_438;
    struct o_100013c0_t3 l_434;
    struct o_100013c0_t3 l_430;
    struct o_100013c0_t3 l_42c;
    struct o_100013c0_t3 l_428;
    uintptr_t l_424;
    uintptr_t l_420;
    struct o_1014e220_v26 l_41c;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_424;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_10007ef0_v99 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    l_428.f_0 = in_ebx;
    l_42c.f_0 = in_esi;
    l_430.f_0 = in_edi;
    l_424 = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) != 0u)
    {
        reg_eax = eax;
        *out_edx = edx;
        t3 = (XI_AT(-1076) FsPhraseConstructor_removeLastSection((struct o_101ad0d0_0 *)(&self->a_7e30[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    l_420 = (uintptr_t)(&self->a_7e30[0]);
    reg_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = (FsPhraseConstructor_getIndexedStringLen((struct o_101ac200_0 *)(&self->a_7e30[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    if (((int32_t)eax) <= ((int32_t)arg_0x8))
    {
        ebx = eax;
        goto L_101b7d73;
    }
    eax = (uintptr_t)(g_1037c7f0);
L_101b7d51:;
    t8 = *((uint8_t *)eax);
    *(uint8_t *)(arg_0x4 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037c7f0)) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        goto L_101b7d51;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
    edi = arg_0x4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t9 = (~((uint32_t)ecx)) - 1u;
    *out_ebx = l_428.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = in_ebp;
    return t9;
L_101b7d73:;
    l_434.f_0 = in_ebp;
    reg_eax = arg_0x8;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t10 = (FsTextInput_GetActiveBuffer((uintptr_t)(&self->a_7e30[0]), &pnx_callee_eax), ((struct o_10007ef0_v99 *)pnx_callee_eax));
    }
    t11 = (*out_edx);
    eax = (uintptr_t)t10;
    edx = t11;
    if (((int32_t)ebx) <= 0)
    {
        esi = 0u;
        edi = (uintptr_t)(&self->a_7e30[0]);
    }
    else
    {
        esi = (uintptr_t)((struct o_10007ef0_v99 *)eax);
        edi = arg_0x4;
        ecx = (uint32_t)ebx >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_100784a0_v136 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_10078260_v118 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        eax = ebx;
        esi = ebx;
        edi = l_420;
    }
    reg_eax = eax;
    *out_edx = edx;
    t12 = FsPhraseConstructor_FsPhraseConstructor_getCursorPos((struct o_101ac560_0 *)((struct o_101b7d00_v94 *)edi));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    if (((int32_t)eax) > ((int32_t)esi))
    {
        goto L_101b7db3;
    }
    ebx = eax;
    zf = eax == esi;
    if (!zf)
    {
        goto L_101b7ddd;
    }
L_101b7db3:;
    l_438.f_0 = (uint32_t)(0x41au - (uint32_t)esi);
    l_43c.f_0 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    t21 = (XI_AT(-1088) FsTextInput_setCurrentWordString(0u, (struct o_101b72f0_1 *)l_424, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_101b72f0_1 *)(*out_edi), (*out_esi), (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))), 0x41au - (uint32_t)esi, (0x41au - (uint32_t)esi) >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t21;
    *(uint8_t *)((unsigned char *)arg_0x4 + (((uint32_t)eax)) * XI_BY(1, 5) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)0u;
    *out_ebx = l_428.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_434.f_0;
    return (uintptr_t)(&((uint8_t *)eax)[(int32_t)((uint32_t)esi)]);
L_101b7ddd:;
    l_438.f_0 = (uint32_t)(0x41au - (uint32_t)esi);
    l_43c.f_0 = (uintptr_t)(&l_41c);
    t14 = l_424;
    t15 = (XI_AT(-1088) FsTextInput_setCurrentWordString(0u, (struct o_101b72f0_1 *)t14, in_df, 0x41au - (uint32_t)esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_101b72f0_1 *)(*out_edi), (*out_esi), (uintptr_t)(&l_41c), 0x41au - (uint32_t)esi, (0x41au - (uint32_t)esi) >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_ecx);
    eax = t15;
    ecx = t16;
    if (((int32_t)ebx) < ((int32_t)esi))
    {
        edi = eax;
        l_424 = (uintptr_t)(&((uint8_t *)edi)[(int32_t)((uint32_t)esi)]);
        if ((uintptr_t)(&((uint8_t *)edi)[(int32_t)((uint32_t)esi)]) < 1050)
        {
            loc_424 = (uint32_t)(uintptr_t)(&((uint8_t *)edi)[(int32_t)((uint32_t)esi)]);
            l_438.f_0 = (uint32_t)((uint32_t)esi - (uint32_t)ebx);
            l_43c.f_0 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
            t17 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5) + (((uint32_t)edi)) * XI_BY(1, 5)));
            l_440.f_0 = t17;
            l_420 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
            {
                l_434.f_0 = l_434.f_0;
                l_430.f_0 = l_430.f_0;
                fn_10314a10(0u, t17, (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))), (uint32_t)esi - (uint32_t)ebx, in_df, reg_eax, (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t18 = l_420;
            t19 = edi;
            esi = (uintptr_t)(&l_41c);
            edi = t18;
            ecx = (uint32_t)t19 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_101b7d00_v198 *)edi)->a_0[0].f_0_4 = ((struct o_10004ed0_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)t19 & 3u;
            while ((uint32_t)ecx)
            {
                ((struct o_101abe40_0 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t20 = l_424;
            *(uint8_t *)((unsigned char *)arg_0x4 + (((uint32_t)t20)) * XI_BY(1, 5)) = (uint8_t)0u;
            esi = t20;
        }
    }
    *out_ebx = l_428.f_0;
    *out_esi = l_42c.f_0;
    *out_edi = l_430.f_0;
    *out_ebp = l_434.f_0;
    return esi;
}

#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c
#undef l_440

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput__setCurrentEnglishString_101b7d00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) FsTextInput__setCurrentEnglishString_101b7d00((a0), (struct o_101b7d00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
