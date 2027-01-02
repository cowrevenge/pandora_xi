/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102abb10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshTriStrip_b_inner_step_a_102abb10.h"
#include "game_in_file_sqshTriStrip_b_inner_step_a_inner_step_102abc10.h"

uint32_t game_in_file_sqshTriStrip_b_inner_step_a(uintptr_t arg4, struct o_102abb10_1 *arg1, struct o_102abb10_2 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *arg_0xc, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_n23347 *)(uintptr_t)(xi_my + (-60)))
#define l_30 ((struct o_102ab880_v381 **)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_n23348 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    uint32_t l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_n23347 l_3c;
    struct o_102ab880_v381 *l_30[3];
    struct o_n23348 l_24;
    struct o_10003640_1 l_18;
    struct o_10003640_1 l_c;
#endif
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_40;
    uintptr_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uintptr_t *t1;
    uint32_t t10;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102ab880_v381 *t9;
    l_4c = 0u;
    if (((int32_t)arg4) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        l_50.f_0 = in_ebx;
        l_54.f_0 = in_ebp;
        l_58.f_0 = in_esi;
        l_5c.f_0 = in_edi;
        t1 = arg_0xc;
        arg_0xc = t1;
        loc_4c = 0u;
    L_102abb3e:;
        t2 = (uint32_t)(*(uintptr_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)arg2->a_0[(int32_t)loc_4c])) * XI_BY(4, 8)));
        l_48.f_0 = t2;
        t3 = arg1->a_4[(int32_t)((uint32_t)arg2->a_0[(int32_t)loc_4c])];
        l_44.f_0 = t3;
        t4 = arg1->a_8[(int32_t)((uint32_t)arg2->a_0[(int32_t)loc_4c])];
        l_40.f_0 = t4;
        eax = (uintptr_t)((&l_24.a_4[0]));
        edx = 0u;
        edi = (uintptr_t)arg_0xc;
        loc_48 = t2;
        loc_44 = t3;
        loc_40 = t4;
    L_102abb66:;
        t5 = *((uintptr_t *)edi);
        l_30[(int32_t)((uint32_t)edx)] = (struct o_102ab880_v381 *)t5;
        if (t5 == 0xffffffffu)
        {
            ((uintptr_t *)eax)[-1] = 0xffffffffu;
            *((uintptr_t *)eax) = 0xffffffffu;
            ((uintptr_t *)eax)[1] = 0xffffffffu;
        }
        else
        {
            ecx = t5;
            t6 = *(uintptr_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)arg2->a_0[(int32_t)((uint32_t)ecx)])) * XI_BY(4, 8));
            ((uintptr_t *)eax)[-1] = t6;
            t7 = arg1->a_4[(int32_t)((uint32_t)arg2->a_0[(int32_t)((uint32_t)ecx)])];
            *((uintptr_t *)eax) = t7;
            t8 = arg1->a_8[(int32_t)((uint32_t)arg2->a_0[(int32_t)((uint32_t)ecx)])];
            ((uintptr_t *)eax)[1] = t8;
        }
        if (((int32_t)(((uint32_t)edx) + 1u)) < 3)
        {
            eax = (uintptr_t)(((uintptr_t *)eax) + (3));
            edx = ((uint32_t)edx) + 1u;
            edi = (uintptr_t)(((uintptr_t *)edi) + (1));
            goto L_102abb66;
        }
        edi = (uintptr_t)(((uintptr_t *)edi) + (1));
        l_60.f_0 = (uintptr_t)(&l_3c);
        l_64.f_0 = (uintptr_t)(&l_c);
        l_68.f_0 = (uintptr_t)(&l_18);
        l_6c.f_0 = (uintptr_t)(&l_24);
        l_70.f_0 = (uintptr_t)(&l_48);
        {
            l_5c.f_0 = in_edi;
            l_58.f_0 = in_esi;
            l_54.f_0 = in_ebp;
            l_50.f_0 = in_ebx;
            l_4c = loc_4c;
            l_48.f_0 = loc_48;
            l_44.f_0 = loc_44;
            l_40.f_0 = loc_40;
            game_in_file_sqshTriStrip_b_inner_step_a_inner_step((struct o_1000d950_0 *)(&l_c), (uint32_t *)(&l_48), (struct o_102abc10_2 *)(&l_24), (struct o_1000d950_0 *)(&l_18), (uintptr_t)(&l_3c));
        }
        eax = 0u;
        edx = (uintptr_t)arg_0xc;
    L_102abbcc:;
        if (l_3c.a_0[(int32_t)((uint32_t)eax)] != 0xffffffffu)
        {
            ecx = l_3c.a_0[(int32_t)((uint32_t)eax)];
            t9 = l_30[(int32_t)((uint32_t)ecx)];
            *((uintptr_t *)edx) = (uintptr_t)t9;
        }
        if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
        {
            eax = ((uint32_t)eax) + 1u;
            edx = (uintptr_t)(((uintptr_t *)edx) + (1));
            goto L_102abbcc;
        }
        t10 = l_4c;
        arg_0xc = ((uintptr_t *)edi);
        l_4c = (uint32_t)(t10 + 1u);
        if (((int32_t)(t10 + 1u)) < ((int32_t)arg4))
        {
            loc_4c = t10 + 1u;
            goto L_102abb3e;
        }
        ebx = l_50.f_0;
        ebp = l_54.f_0;
        esi = l_58.f_0;
        edi = l_5c.f_0;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return reg_eax;
}

#undef l_18
#undef l_24
#undef l_30
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshTriStrip_b_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) game_in_file_sqshTriStrip_b_inner_step_a((uintptr_t)(uintptr_t)(a0), (struct o_102abb10_1 *)(uintptr_t)(a1), (struct o_102abb10_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
