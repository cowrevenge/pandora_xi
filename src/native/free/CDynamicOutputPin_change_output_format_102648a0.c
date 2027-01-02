/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102648a0 */
#define XI_TYPED
#include "CDynamicOutputPin_change_output_format_102648a0.h"
#include "CDynamicOutputPin_change_media_type_10264980.h"
#include "CMediaType_ctor_copy_from_am_type_1026a190.h"
#include "CMediaType_dtor_1026a140.h"

uintptr_t CDynamicOutputPin_change_output_format(struct o_102648a0_0 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg7, struct o_102648a0_5 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10262a10_4 *)(uintptr_t)(xi_my + (-84)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10262a10_4 l_54;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100412b0_v748 *t8;
    uintptr_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327cb8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    l_60.f_0 = 0u;
    l_64.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102648a0_5 *)(*out_eax));
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t2 = ((XI_AT(-104) CMediaType_ctor_copy_from_am_type(&l_54, (struct o_1025fd40_8 *)arg1, 0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    l_60.f_0 = (uintptr_t)(&l_54);
    *out_edx = t3;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102648a0_5 *)(*out_eax));
        t4 = (XI_AT(-100) CDynamicOutputPin_change_media_type(0u, (uintptr_t)self, (uintptr_t)(&l_54), (uint32_t)(*out_edi), (*out_esi), in_fs_base, (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        goto L_1026490c;
    }
    eax = t4;
    edx = t5;
    edi = t4;
    l_4.f_0 = 0xffffffffu;
    {
        *out_edx = edx;
        (XI_AT(-96) CMediaType_dtor(&l_54, (uintptr_t)((struct o_102648a0_5 *)(*out_eax)), out_edx));
    }
    t6 = (*out_edx);
    t7 = l_c.f_0;
    in_fs_base->f_0 = t7;
    *out_edx = t6;
    return edi;
L_1026490c:;
    l_60.f_0 = arg7;
    l_64.f_0 = arg6;
    l_68.f_0 = arg5;
    l_6c.f_0 = arg4;
    l_70.f_0 = arg3;
    l_74.f_0 = arg2;
    *out_eax = arg3;
    *out_edx = (uintptr_t)self->f_0;
    t8 = self->f_0;
    t9 = XI_CALL_AT(-92, (uintptr_t)t8->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 6u, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6, (uintptr_t)arg7);
    t10 = (*out_edx);
    l_4.f_0 = 0xffffffffu;
    {
        *out_edx = t10;
        (XI_AT(-96) CMediaType_dtor(&l_54, (*out_eax), out_edx));
    }
    t11 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        edx = t11;
        goto L_1026495d;
    }
    edx = t11;
    esi = t9;
    t12 = l_c.f_0;
    t13 = l_58.f_0;
    t14 = l_5c.f_0;
    in_fs_base->f_0 = t12;
    *out_esi = t13;
    *out_edi = t14;
    *out_edx = edx;
    return esi;
L_1026495d:;
    t15 = l_c.f_0;
    t16 = l_58.f_0;
    t17 = l_5c.f_0;
    in_fs_base->f_0 = t15;
    *out_esi = t16;
    *out_edi = t17;
    *out_edx = edx;
    return 0u;
}

#undef l_4
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_change_output_format(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) CDynamicOutputPin_change_output_format((struct o_102648a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102648a0_5 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (struct o_10005a40_v6732 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
