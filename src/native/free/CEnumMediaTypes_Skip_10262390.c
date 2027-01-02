/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262390 */
#define XI_TYPED
#include "CEnumMediaTypes_Skip_10262390.h"
#include "CMediaType_ctor_1026a150.h"
#include "CMediaType_dtor_1026a140.h"

uint32_t CEnumMediaTypes_Skip(struct o_10262210_2 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10262a10_4 *)(uintptr_t)(xi_my + (-84)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10262a10_4 l_54;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_10262210_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    struct o_10262210_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327ad8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    if (arg2 != 0u)
    {
        loc_c = t1;
        goto L_102623c7;
    }
    loc_c = t1;
    in_fs_base->f_0 = loc_c;
    return 0u;
L_102623c7:;
    *out_eax = (uintptr_t)(*arg1->f_8);
    *out_edx = in_edx;
    t2 = *arg1->f_8;
    t3 = XI_CALL_AT(-92, (uintptr_t)t2->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_8, (uintptr_t)0u, 0u);
    t4 = (uint32_t)(*out_edx);
    if (t3 == arg1->f_c)
    {
        edx = t4;
        goto L_102623f0;
    }
    edx = t4;
    t5 = l_c.f_0;
    t6 = l_58.f_0;
    t7 = l_5c.f_0;
    in_fs_base->f_0 = t5;
    *out_esi = t6;
    *out_edi = t7;
    *out_edx = edx;
    return 0x80040203u;
L_102623f0:;
    t8 = arg2 + arg1->f_4;
    arg1->f_4 = t8;
    {
        pnx_callee_eax = (*out_eax);
        (CMediaType_ctor((struct o_1026a150_0 *)(&l_54), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    l_60.f_0 = (uintptr_t)(&l_54);
    t9 = arg1->f_4 - 1u;
    l_64.f_0 = t9;
    l_4.f_0 = 0u;
    *out_eax = t9;
    *out_edx = (uintptr_t)(*arg1->f_8);
    t10 = *arg1->f_8;
    t11 = XI_CALL_AT(-92, (uintptr_t)t10->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_8, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)(&l_54));
    t12 = (*out_edx);
    l_4.f_0 = 0xffffffffu;
    {
        *out_edx = t12;
        (XI_AT(-96) CMediaType_dtor(&l_54, (*out_eax), out_edx));
    }
    t13 = (*out_edx);
    t14 = l_c.f_0;
    t15 = l_58.f_0;
    t16 = l_5c.f_0;
    in_fs_base->f_0 = t14;
    *out_esi = t15;
    *out_edi = t16;
    *out_edx = t13;
    return t11 != 0;
}

#undef l_4
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumMediaTypes_Skip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CEnumMediaTypes_Skip((struct o_10262210_2 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
