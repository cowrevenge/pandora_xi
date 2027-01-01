/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ea810 */
#define XI_TYPED
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_100ea810.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_100eaba0.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a_100eab80.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b_100eab30.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_100eaaf0.h"

/* not converted yet: CTkChat_OnDrawPrimitive_shared_step_c_shared_step */
#ifdef XI_JUDGE32
#include "CTkChat_OnDrawPrimitive_shared_step_c_shared_step_100ed650.h"
#ifdef XI_STACK
#define CTkChat_OnDrawPrimitive_shared_step_c_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CTkChat_OnDrawPrimitive_shared_step_c_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define CTkChat_OnDrawPrimitive_shared_step_c_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CTkChat_OnDrawPrimitive_shared_step_c_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t CTkChat_OnDrawPrimitive_shared_step_c_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkChat_OnDrawPrimitive_shared_step_c_shared_step(sp, ...) (CTkChat_OnDrawPrimitive_shared_step_c_shared_step)(__VA_ARGS__)
#endif
uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step(uint32_t pnx_entry, uint32_t arg1, struct o_100ea810_2 *arg3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea830;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea843;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea84a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea857;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea860;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea865;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea87f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea888;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea8c3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea8cc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea8d0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea8ea;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea923;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea92c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea967;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea96f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea974;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea98a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea998;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea9b6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea9bc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea9d2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_100ea9e8;
        default:
            break;
    }
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = arg3->f_5;
    if (arg1 == 0u)
    {
        eax = t1;
        edx = (uint32_t)in_edx;
        goto L_100ea9e8;
    }
    eax = t1;
    edi = ((uint32_t)t1 >> 6u) + 1u;
E_100ea830:;
    if ((arg3->f_9c - 1u) > 5u)
    {
        edx = in_edx;
        goto L_100ea9e8;
    }
    ecx = arg3->f_9c - 1u;
E_100ea843:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100ea84a;
        case 1:
            goto L_100ea8c3;
        case 2:
            goto L_100ea967;
        case 5:
            goto L_100ea9b6;
        case 3:
            ;
        case 4:
            edx = in_edx;
            goto L_100ea9e8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100ea84a:;
E_100ea84a:;
    if ((arg3->f_4 & 0xfu) == 0u)
    {
        eax = arg3->f_4 & 0xfu;
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg3->f_4;
        goto L_100ea87f;
    }
    eax = arg3->f_4 & 0xfu;
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg3->f_4;
E_100ea857:;
    if (eax == 3u)
    {
        eax = (uint32_t)eax - 3u;
        goto L_100ea98a;
    }
    eax = (uint32_t)eax - 3u;
E_100ea860:;
    if (eax == 2u)
    {
        eax = (uint32_t)eax - 2u;
        goto L_100ea888;
    }
    eax = (uint32_t)eax - 2u;
E_100ea865:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 7u;
    *out_eax = eax;
    t21 = (XI_AT(-52) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b(0u, 0u, 7u, 0u, 0u, (*out_eax), &pnx_callee_eax));
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return (t21 & 0xffffff00u) | 1u;
L_100ea87f:;
E_100ea87f:;
    if (((uint32_t)ecx & 0x40u) == 0u)
    {
        edx = in_edx;
        goto L_100ea9e8;
    }
L_100ea888:;
E_100ea888:;
    l_20.f_0 = (uintptr_t)(&arg3->p_a0);
    l_24.f_0 = 0x14u;
    l_28.f_0 = (uintptr_t)(&l_14);
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        ((uint32_t)CTkChat_OnDrawPrimitive_shared_step_c_shared_step(-44, 0x0u, (uintptr_t)(&arg3->p_a0), (uintptr_t)(&l_14), 0x14u, (uintptr_t)(&arg3->p_a0), (*out_eax), reg_ebx, (uintptr_t)(&arg3->p_a0), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    }
    l_2c.f_0 = (uintptr_t)(&arg3->p_8);
    l_30.f_0 = (uintptr_t)(&arg3->p_8c);
    l_34.f_0 = (uintptr_t)(&l_14);
    t25 = arg3->f_88;
    l_38.f_0 = t25;
    l_3c.f_0 = (uint32_t)edi;
    *out_eax = t25;
    t26 = (XI_AT(-64) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b((uintptr_t)(&arg3->p_8c), (uintptr_t)(&arg3->p_8), edi, t25, (uintptr_t)(&l_14), (*out_eax), &pnx_callee_eax));
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return (t26 & 0xffffff00u) | 1u;
L_100ea8c3:;
E_100ea8c3:;
    if ((arg3->f_4 & 0xfu) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (arg3->f_4 & 0xfu);
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg3->f_4;
        goto L_100ea923;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (arg3->f_4 & 0xfu);
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg3->f_4;
E_100ea8cc:;
    if (((uint8_t)eax) == 5u)
    {
        goto L_100ea8ea;
    }
E_100ea8d0:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 7u;
    *out_eax = eax;
    t13 = (XI_AT(-52) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(0u, ((void *)ecx), 0u, 0, 7u, 0u, 0u, &pnx_callee_eax, out_ecx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
L_100ea8ea:;
E_100ea8ea:;
    l_20.f_0 = (uintptr_t)(&arg3->p_a0);
    l_24.f_0 = 0x14u;
    l_28.f_0 = (uintptr_t)(&l_14);
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        ((uint32_t)CTkChat_OnDrawPrimitive_shared_step_c_shared_step(-44, 0x0u, (uintptr_t)(&arg3->p_a0), (uintptr_t)(&l_14), 0x14u, (uintptr_t)(&arg3->p_a0), (*out_eax), reg_ebx, (uintptr_t)(&arg3->p_a0), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    }
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)(&arg3->p_8c);
    l_34.f_0 = (uintptr_t)(&l_14);
    t15 = arg3->f_88;
    l_38.f_0 = (uint32_t)t15;
    l_3c.f_0 = (uint32_t)edi;
    *out_eax = (uintptr_t)(&arg3->p_8c);
    t16 = (XI_AT(-64) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(0u, (void *)(&l_14), (uintptr_t)(&arg3->p_8c), 0, edi, t15, (uintptr_t)(&l_14), &pnx_callee_eax, out_ecx));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return (t16 & 0xffffff00u) | 1u;
L_100ea923:;
E_100ea923:;
    if (((uint32_t)ecx & 0x40u) == 0u)
    {
        edx = in_edx;
        goto L_100ea9e8;
    }
E_100ea92c:;
    l_20.f_0 = (uintptr_t)(&arg3->p_a0);
    l_24.f_0 = 0x14u;
    l_28.f_0 = (uintptr_t)(&l_14);
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        ((uint32_t)CTkChat_OnDrawPrimitive_shared_step_c_shared_step(-44, 0x0u, (uintptr_t)(&l_14), (uintptr_t)(&l_14), 0x14u, (uintptr_t)(&arg3->p_a0), (*out_eax), reg_ebx, (uintptr_t)(&l_14), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    }
    l_2c.f_0 = (uintptr_t)(&arg3->p_8);
    l_30.f_0 = (uintptr_t)(&arg3->p_8c);
    l_34.f_0 = (uintptr_t)(&l_14);
    t18 = arg3->f_88;
    l_38.f_0 = (uint32_t)t18;
    l_3c.f_0 = (uint32_t)edi;
    *out_eax = (uintptr_t)(&arg3->p_8c);
    t19 = (XI_AT(-64) game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(0u, (void *)(&l_14), (uintptr_t)(&arg3->p_8c), (struct x_menu_conf1 *)(&arg3->p_8), edi, t18, (uintptr_t)(&l_14), &pnx_callee_eax, out_ecx));
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return (t19 & 0xffffff00u) | 1u;
L_100ea967:;
E_100ea967:;
    if ((arg3->f_4 & 0xfu) == 0u)
    {
        goto L_100ea998;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (arg3->f_4 & 0xfu);
E_100ea96f:;
    if (((uint8_t)ecx) == 3u)
    {
        goto L_100ea98a;
    }
E_100ea974:;
    l_20.f_0 = 0xffffffffu;
    l_24.f_0 = 0xffffffffu;
    l_28.f_0 = 7u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step(0u, 7u, 0xffffffffu, &pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_100ea98a:;
E_100ea98a:;
    *out_eax = eax;
    *out_edx = in_edx;
    t23 = XI_CALL_AT(-28, (uintptr_t)g_104ca3f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return ((uint32_t)t23 & 0xffffff00u) | 1u;
L_100ea998:;
E_100ea998:;
    t10 = ((uint32_t)eax >> 2u) & 3u;
    l_20.f_0 = t10;
    l_24.f_0 = (uint32_t)((uint32_t)eax & 3u);
    l_28.f_0 = edi;
    *out_eax = (uint32_t)eax & 3u;
    {
        pnx_callee_eax = (*out_eax);
        t11 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step(0u, (uint32_t)edi, (uint32_t)t10, &pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_100ea9b6:;
E_100ea9b6:;
    if ((arg3->f_4 & 0xfu) == 0u)
    {
        goto L_100ea9d2;
    }
E_100ea9bc:;
    l_20.f_0 = 0xffffffffu;
    l_24.f_0 = 0xffffffffu;
    l_28.f_0 = 7u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a(0u, 7u, 0xffffffffu, &pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_100ea9d2:;
E_100ea9d2:;
    t5 = ((uint32_t)eax >> 2u) & 3u;
    l_20.f_0 = t5;
    l_24.f_0 = (uint32_t)((uint32_t)eax & 3u);
    l_28.f_0 = edi;
    *out_eax = (uint32_t)eax & 3u;
    {
        pnx_callee_eax = (*out_eax);
        t6 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a(0u, (uint32_t)edi, (uint32_t)t5, &pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_100ea9e8:;
E_100ea9e8:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CTkChat_OnDrawPrimitive_shared_step_c_shared_step
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_OnDrawPrimitive_shared_step_c_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) game_do_OnDrawPrimitive_shared_step_c_shared_step(((a0) == 0x100ea830u ? 1u : (a0) == 0x100ea843u ? 2u : (a0) == 0x100ea84au ? 3u : (a0) == 0x100ea857u ? 4u : (a0) == 0x100ea860u ? 5u : (a0) == 0x100ea865u ? 6u : (a0) == 0x100ea87fu ? 7u : (a0) == 0x100ea888u ? 8u : (a0) == 0x100ea8c3u ? 9u : (a0) == 0x100ea8ccu ? 10u : (a0) == 0x100ea8d0u ? 11u : (a0) == 0x100ea8eau ? 12u : (a0) == 0x100ea923u ? 13u : (a0) == 0x100ea92cu ? 14u : (a0) == 0x100ea967u ? 15u : (a0) == 0x100ea96fu ? 16u : (a0) == 0x100ea974u ? 17u : (a0) == 0x100ea98au ? 18u : (a0) == 0x100ea998u ? 19u : (a0) == 0x100ea9b6u ? 20u : (a0) == 0x100ea9bcu ? 21u : (a0) == 0x100ea9d2u ? 22u : (a0) == 0x100ea9e8u ? 23u : 0u), (a1), (struct o_100ea810_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
