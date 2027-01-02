/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103180a2 */
#define XI_TYPED
#include "free_fassign_103180a2_103180a2.h"
#include "free_atodbl_103238dd_103238dd.h"
#include "free_atoflt_10323938_10323938.h"

uintptr_t free_fassign_103180a2(uint32_t flag, struct o_10108460_v205 *argument, uint32_t number, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = arg_0xc;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uint32_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_10108460_v205 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_10108460_v205 *t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = self;
    l_c.f_0 = self;
    t1 = flag;
    t2 = number;
    l_10.f_0 = t2;
    if (t1 == 0u)
    {
        loc_10 = t2;
        goto L_103180cb;
    }
    loc_10 = t2;
    l_14.f_0 = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    (XI_AT(-24) free_atodbl_103238dd((void *)self, (uintptr_t)(&l_c), loc_10, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    t4 = l_c.f_0;
    t5 = argument;
    t5->f_0 = t4;
    t6 = l_8.f_0;
    t5->f_4 = t6;
    reg_ebp = l_4.f_0;
    *out_edx = edx;
    return (uintptr_t)t5;
L_103180cb:;
    l_14.f_0 = (uintptr_t)(&arg_at_c);
    *out_edx = in_edx;
    (XI_AT(-24) free_atoflt_10323938((void *)self, (uintptr_t)(&arg_at_c), loc_10, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t7 = (uint32_t)(*out_edx);
    edx = t7;
    t8 = arg_at_c.f_0_4;
    t9 = argument;
    t9->f_0 = t8;
    reg_ebp = l_4.f_0;
    *out_edx = edx;
    return (uintptr_t)t9;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fassign_103180a2(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) free_fassign_103180a2((a0), (struct o_10108460_v205 *)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
