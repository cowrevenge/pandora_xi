/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b6b20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_do_getMaximumStringLen_101b6b20.h"
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPhraseConstructor_getMaximumStringLen_101ac230.h"
#include "FsTextBuffer_append_101b4c20.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"

uintptr_t FsTextInput_do_getMaximumStringLen(struct o_101b6b20_0 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_1002c990_v205 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = self->f_f0ec;
    self->f_ef22 = (uint8_t)0u;
    if (((uint8_t)t1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        goto L_101b6bac;
    }
    if (self->f_f10c != 0)
    {
        eax = self->f_f10c;
        goto L_101b6bac;
    }
    eax = self->f_f10c;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c70, 0x9ab4));
    t3 = FsPhraseConstructor_getMaximumStringLen((struct o_101ac230_0 *)(&self->a_7e30[0]));
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)(((uint32_t)t2 + (uint32_t)t3) + 2u)) > ((int32_t)self->f_f118))
    {
        eax = ((uint32_t)t2 + (uint32_t)t3) + 2u;
        edx = t4;
        goto L_101b6bf7;
    }
    eax = ((uint32_t)t2 + (uint32_t)t3) + 2u;
    edx = t4;
    t5 = (uint8_t)((uint32_t)arg_0x4 >> 8u);
    l_10.f_0 = t5;
    *out_eax = (uint32_t)eax;
    t6 = arg_0x4;
    t7 = (uint32_t)FsTextBuffer_append((struct o_101b4c20_0 *)(&self->a_8aac_4[0]), t5, in_df, (*out_edi), (*out_esi), &reg_ecx);
    t8 = (uint32_t)(*out_edx);
    l_10.f_0 = t6;
    t9 = (uint32_t)FsTextBuffer_append((struct o_101b4c20_0 *)(&self->a_8aac_4[0]), t6, in_df, (*out_edi), (*out_esi), &reg_ecx);
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    {
        pnx_callee_eax = t9;
        t11 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_101b6bf7;
    }
    edx = t12;
    t13 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c70, 0x9ab4));
    l_10.f_0 = t13;
    l_14.f_0 = (uintptr_t)(&self->a_8aac_4[0]);
    *out_eax = t13;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (uint32_t)(XI_AT(-24) FsTextInput_updateWordCompletion(0u, (struct o_101b6ee0_1 *)self, (uintptr_t)(&self->a_8aac_4[0]), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (struct o_101b6ee0_1 *)(*out_esi), t13, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    if (((int32_t)t14) <= 0)
    {
        eax = t14;
        edx = t15;
        goto L_101b6bf7;
    }
    eax = t14;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)self->f_0;
    t16 = self->f_0;
    t17 = XI_CALL_AT(-12, (uintptr_t)t16->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t18;
    return t17;
L_101b6bac:;
    l_10.f_0 = 2u;
    t19 = arg_0x4;
    l_14.f_0 = t19;
    *out_edx = in_edx;
    t20 = (uint32_t)(XI_AT(-24) FsTextInput_isAcceptedChar((struct o_101afbe0_v3 *)self, t19, 2u, eax, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t21 = (*out_edx);
    if (((uint8_t)t20) == 0u)
    {
        eax = t20;
        edx = t21;
    }
    else
    {
        eax = t20;
        edx = t21;
        ebx = t19;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t22 = FsPhraseConstructor_getMaximumStringLen((struct o_101ac230_0 *)(&self->a_7e30[0]));
        t23 = (*out_edx);
        if (((int32_t)((uint32_t)t22 + 2u)) > ((int32_t)self->f_f118))
        {
            eax = (uint32_t)t22 + 2u;
            edx = t23;
        }
        else
        {
            edx = t23;
            l_10.f_0 = 2u;
            l_14.f_0 = (uintptr_t)(&arg_at_4);
            arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)((uint32_t)ebx >> 8u)))) << 0);
            arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)ebx))) << 8);
            arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
            *out_eax = (uint8_t)((uint32_t)ebx >> 8u);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t24 = (XI_AT(-24) FsPhraseConstructor_FsPhraseConstructor_addString(0u, (uintptr_t)(&self->a_7e30[0]), (uintptr_t)(&arg_at_4), 2u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (struct o_10004f10_18 *)(*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
L_101b6bf7:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_do_getMaximumStringLen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) FsTextInput_do_getMaximumStringLen((struct o_101b6b20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
