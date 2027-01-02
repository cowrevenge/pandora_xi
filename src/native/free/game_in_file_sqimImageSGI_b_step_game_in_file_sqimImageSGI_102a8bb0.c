/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8bb0 */
#define XI_TYPED
#include "game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI_102a8bb0.h"
#include "game_in_file_sqimImageSGI_102a8d50.h"

void game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI(struct o_102a8bb0_0 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t edi;
    uintptr_t edx;
    struct o_102a8bb0_t3 *t1;
    uintptr_t t10;
    struct o_102a8bb0_t3 *t11;
    uint32_t t12;
    struct o_102a8bb0_t3 *t13;
    struct o_102a8bb0_t3 *t14;
    uintptr_t t15;
    struct o_102a8bb0_t3 *t16;
    struct o_102a8bb0_t3 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102a8bb0_t3 *t2;
    struct o_102a8bb0_t3 *t20;
    struct o_102a8bb0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_102a8bb0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->f_a_2 != 1u)
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | arg1->f_a_2;
        ebx = ((struct o_10298730_v739 *)arg2)->f_28;
        goto L_102a8bfd;
    }
    eax = ((uint32_t)arg2 & 0xffff0000u) | arg1->f_a_2;
    ebx = ((struct o_10298730_v739 *)arg2)->f_28;
    if (arg1->f_8_2 == 0u)
    {
        goto L_102a8d47;
    }
    edx = in_edx;
    edi = 0u;
L_102a8bd4:;
    t1 = (struct o_102a8bb0_t3 *)XI_NARROW((uint32_t)ebx + (arg1->f_6 * edi));
    *out_ebx = ebx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102a8bb0_t3 *)eax);
        t2 = ((XI_AT(-36) game_in_file_sqimImageSGI(0u, 0u, 1u, (struct o_102a8d50_3 *)arg1, t1, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), ((struct o_102a8bb0_t3 *)pnx_callee_eax));
    }
    if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_8_2))
    {
        eax = (uintptr_t)t2;
        edx = arg1->f_8_2;
        edi = edi + 1u;
        goto L_102a8bd4;
    }
    *out_ebx = in_ebx;
    return;
L_102a8bfd:;
    if (((uint16_t)eax) != 3u)
    {
        goto L_102a8c73;
    }
    if (arg1->f_8_2 == 0u)
    {
        goto L_102a8d47;
    }
    edx = in_edx;
    edi = 0u;
L_102a8c0f:;
    t3 = (struct o_102a8bb0_t3 *)XI_NARROW((uint32_t)ebx + ((arg1->f_6 * edi) * 3u));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)ebx + ((arg1->f_6 * edi) * 2u);
    t4 = arg1->f_6;
    {
        pnx_callee_eax = (uintptr_t)t3;
        ((XI_AT(-36) game_in_file_sqimImageSGI(0u, 0u, 3u, (struct o_102a8d50_3 *)arg1, t3, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (struct o_102a8bb0_t3 *)XI_NARROW(((uint32_t)ebx + ((arg1->f_6 * edi) * 3u)) + 1u);
    *out_ebx = ebx;
    {
        l_20.f_0 = (uintptr_t)arg1;
        l_1c.f_0 = (uintptr_t)t3;
        l_18.f_0 = edi;
        l_14.f_0 = 0u;
        pnx_callee_eax = (uintptr_t)t6;
        ((XI_AT(-56) game_in_file_sqimImageSGI(0u, 1u, 3u, (struct o_102a8d50_3 *)arg1, t6, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = ((uint32_t)ebx + ((arg1->f_6 * edi) * 3u)) + 2u;
    *out_ebx = ebx;
    *out_edx = t7;
    {
        l_34.f_0 = (uintptr_t)arg1;
        l_30.f_0 = (uintptr_t)t6;
        l_2c.f_0 = edi;
        l_28.f_0 = 1u;
        pnx_callee_eax = arg1->f_6 * edi;
        ((XI_AT(-76) game_in_file_sqimImageSGI(0u, 2u, 3u, (struct o_102a8d50_3 *)arg1, (struct o_102a8bb0_t3 *)t7, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_8_2))
    {
        edx = t8;
        edi = edi + 1u;
        goto L_102a8c0f;
    }
    *out_ebx = in_ebx;
    return;
L_102a8c73:;
    if (((uint16_t)eax) != 2u)
    {
        goto L_102a8cc8;
    }
    if (arg1->f_8_2 == 0u)
    {
        goto L_102a8d47;
    }
    edi = 0u;
L_102a8c85:;
    t9 = (uint32_t)ebx + ((arg1->f_6 * edi) * 2u);
    *out_ebx = ebx;
    *out_edx = t9;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102a8bb0_t3 *)eax);
        ((XI_AT(-36) game_in_file_sqimImageSGI(0u, 0u, 2u, (struct o_102a8d50_3 *)arg1, (struct o_102a8bb0_t3 *)t9, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    t11 = (struct o_102a8bb0_t3 *)XI_NARROW(((uint32_t)ebx + ((arg1->f_6 * edi) * 2u)) + 1u);
    *out_ebx = ebx;
    t12 = arg1->f_6;
    {
        l_20.f_0 = (uintptr_t)arg1;
        l_1c.f_0 = t9;
        l_18.f_0 = edi;
        l_14.f_0 = 0u;
        pnx_callee_eax = t12 * edi;
        t13 = ((XI_AT(-56) game_in_file_sqimImageSGI(0u, 1u, 2u, (struct o_102a8d50_3 *)arg1, t11, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), ((struct o_102a8bb0_t3 *)pnx_callee_eax));
    }
    if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_8_2))
    {
        eax = (uintptr_t)t13;
        edi = edi + 1u;
        goto L_102a8c85;
    }
    *out_ebx = in_ebx;
    return;
L_102a8cc8:;
    if (((uint16_t)eax) == 4u)
    {
        if (arg1->f_8_2 == 0u)
        {
            goto L_102a8d47;
        }
        edx = in_edx;
        edi = 0u;
    L_102a8cd6:;
        t14 = (struct o_102a8bb0_t3 *)XI_NARROW((uint32_t)ebx + ((arg1->f_6 * edi) * 4u));
        *out_ebx = ebx;
        *out_ecx = (uintptr_t)t14;
        {
            pnx_callee_eax = arg1->f_6 * edi;
            ((XI_AT(-36) game_in_file_sqimImageSGI(0u, 0u, 4u, (struct o_102a8d50_3 *)arg1, t14, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (struct o_102a8bb0_t3 *)XI_NARROW(((uint32_t)ebx + ((arg1->f_6 * edi) * 4u)) + 1u);
        *out_ebx = ebx;
        {
            l_20.f_0 = (uintptr_t)arg1;
            l_1c.f_0 = (uintptr_t)t14;
            l_18.f_0 = edi;
            l_14.f_0 = 0u;
            pnx_callee_eax = (uintptr_t)t16;
            t17 = ((XI_AT(-56) game_in_file_sqimImageSGI(0u, 1u, 4u, (struct o_102a8d50_3 *)arg1, t16, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), ((struct o_102a8bb0_t3 *)pnx_callee_eax));
        }
        t18 = ((uint32_t)ebx + ((arg1->f_6 * edi) * 4u)) + 2u;
        *out_ebx = ebx;
        *out_edx = t18;
        {
            l_34.f_0 = (uintptr_t)arg1;
            l_30.f_0 = (uintptr_t)t16;
            l_2c.f_0 = edi;
            l_28.f_0 = 1u;
            pnx_callee_eax = (uintptr_t)t17;
            ((XI_AT(-76) game_in_file_sqimImageSGI(0u, 2u, 4u, (struct o_102a8d50_3 *)arg1, (struct o_102a8bb0_t3 *)t18, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t19 = (*out_edx);
        t20 = (struct o_102a8bb0_t3 *)XI_NARROW(((uint32_t)ebx + ((arg1->f_6 * edi) * 4u)) + 3u);
        *out_ebx = ebx;
        {
            l_48.f_0 = (uintptr_t)arg1;
            l_44.f_0 = t18;
            l_40.f_0 = edi;
            l_3c.f_0 = 2u;
            pnx_callee_eax = arg1->f_6 * edi;
            ((XI_AT(-96) game_in_file_sqimImageSGI(0u, 3u, 4u, (struct o_102a8d50_3 *)arg1, t20, edi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), (struct x_menu_conf1 *)reg_edi, (struct o_102a8bb0_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_8_2))
        {
            edx = arg1->f_8_2;
            edi = edi + 1u;
            goto L_102a8cd6;
        }
    }
L_102a8d47:;
    *out_ebx = in_ebx;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI((struct o_102a8bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
