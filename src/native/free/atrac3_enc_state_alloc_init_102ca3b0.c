/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca3b0 */
#define XI_TYPED
#include "atrac3_enc_state_alloc_init_102ca3b0.h"
#include "atrac3_enc_build_window_tables_102ca570.h"
#include "atrac3_enc_reset_state_102ca8a0.h"
#include "atrac3_enc_select_cpu_routines_102ca600.h"

uintptr_t atrac3_enc_state_alloc_init(uint32_t pnx_entry, struct o_102ca3b0_1 *arg4, uint32_t *arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, struct o_102c9c50_v15 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3bc;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3c2;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3cb;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3d8;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3e0;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3e6;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3ed;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3ef;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca3f7;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca41d;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca421;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca42d;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca432;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca438;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca43a;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca48e;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca4af;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca4b4;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca4b8;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca4ba;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca4ef;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca4f8;
        case 23:
            eax = (*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca51f;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca533;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca552;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102ca560;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        t1 = (atrac3_enc_build_window_tables(&pnx_callee_eax, out_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    }
    if (((int32_t)t1) >= 0)
    {
        goto L_102ca3c2;
    }
E_102ca3bc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102ca3c2:;
E_102ca3c2:;
    if (arg1 != 2u)
    {
        goto L_102ca3e6;
    }
E_102ca3cb:;
    if (arg4->a_0[0] == arg4->a_0[1])
    {
        goto L_102ca3e6;
    }
E_102ca3d8:;
    if (arg2 != 0u)
    {
        goto L_102ca3e6;
    }
E_102ca3e0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102ca3e6:;
E_102ca3e6:;
    if (((int32_t)(arg1 - 2u)) >= 0)
    {
        esi = arg1 - 2u;
    }
    else
    {
    E_102ca3ed:;
        esi = 0u;
    }
E_102ca3ef:;
    if (((struct o_102c9c50_v15 *)arg_0x18) != 0)
    {
        ebx = (uintptr_t)((struct o_102c9c50_v15 *)arg_0x18);
        goto L_102ca42d;
    }
E_102ca3f7:;
    t2 = (esi * 0x2d70u) + 0x678fu;
    *out_eax = esi * 0x16bu;
    t3 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((uintptr_t)c_1034b4e4)), 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)t2);
    if (t3 != 0)
    {
        eax = t3;
        goto L_102ca421;
    }
    eax = t3;
E_102ca41d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102ca421:;
E_102ca421:;
    t4 = ((uint32_t)eax + 0xfu) & 0xfffffff0u;
    ebx = t4;
    ebp = (uint32_t)t4 - (uint32_t)eax;
L_102ca43a:;
E_102ca43a:;
    t5 = (esi * 0x2d70u) + 0x6780u;
    edi = (uintptr_t)((struct o_102ca3b0_v187 *)ebx);
    eax = 0u;
    ecx = t5 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t5 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    (XI_AT(-24) atrac3_enc_select_cpu_routines((struct o_102ca600_0 *)((struct o_102ca3b0_v187 *)ebx), (*out_eax), out_ecx, &reg_edx));
    ((struct o_102ca3b0_v187 *)ebx)->f_c70 = ebp;
    ((struct o_102ca3b0_v187 *)ebx)->f_b5c = arg1;
    arg_0x18 = 0u;
    if (((int32_t)arg1) <= 0)
    {
        ebp = 0u;
        goto L_102ca51f;
    }
    esi = 0u;
L_102ca48e:;
E_102ca48e:;
    if (arg2 == 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_102ca3b0_v212 *)ebx) + 3200 + ((int32_t)esi) * 11632));
        goto L_102ca4b8;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_102ca3b0_v212 *)ebx) + 3200 + ((int32_t)esi) * 11632));
E_102ca4af:;
    if (esi != 1u)
    {
        goto L_102ca4b8;
    }
E_102ca4b4:;
    edi = esi;
L_102ca4ba:;
E_102ca4ba:;
    ((struct o_102ca3b0_v218 *)eax)->f_2d64 = (uint32_t)edi;
    t6 = (arg4->a_0[(int32_t)esi] << 3u) - (((((uint32_t)edi) != 0u) * 8u) + 0x13u);
    ((struct o_102ca3b0_v218 *)eax)->f_2d60 = t6;
    t7 = (uint32_t)arg_0x18 + arg4->a_0[(int32_t)esi];
    arg_0x18 = t7;
    if (((uint32_t)edi) == 0u)
    {
        ecx = ((((uint32_t)edi) != 0u) * 8u) + 0x13u;
        ebp = t7;
    }
    else
    {
        ebp = t7;
    E_102ca4ef:;
        t8 = ((uint32_t *)eax)[-4];
        ((uint32_t *)eax)[2905] = t8;
        ecx = t8;
    }
E_102ca4f8:;
    t9 = arg5[(int32_t)esi];
    *out_eax = arg3;
    t10 = atrac3_enc_reset_state((struct o_102ca8a0_0 *)((struct o_102ca3b0_v212 *)ebx), arg3, t9, (struct o_102ca8a0_3 *)((struct o_102c9c50_v37 *)eax));
    arg5[(int32_t)esi] = t10;
    if (((int32_t)(esi + 1u)) < ((int32_t)arg1))
    {
        esi = esi + 1u;
        goto L_102ca48e;
    }
L_102ca51f:;
E_102ca51f:;
    t11 = xi_divs(ebp, arg1);
    t12 = xi_mods(ebp, arg1);
    ((struct o_102ca3b0_v254 *)ebx)->f_b60 = t11;
    if (arg2 != 0u)
    {
    E_102ca533:;
        ((struct o_102ca3b0_v257 *)ebx)->f_b8c = 0xfu;
        eax = (uintptr_t)(&((struct o_102ca3b0_v257 *)ebx)->p_ba0);
        ecx = 4u;
    L_102ca552:;
    E_102ca552:;
        ((uint32_t *)eax)[-10] = 0xfffffffdu;
        *((uint32_t *)eax) = 0x3f800000u;
        ((uint32_t *)eax)[-4] = 0x3f800000u;
        if (ecx != 1u)
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (1));
            ecx = ecx - 1u;
            goto L_102ca552;
        }
    }
E_102ca560:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebx;
L_102ca42d:;
E_102ca42d:;
    if (((uint32_t)ebx & 0xfu) == 0u)
    {
        goto L_102ca438;
    }
E_102ca432:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102ca438:;
E_102ca438:;
    ebp = 0u;
    goto L_102ca43a;
L_102ca4b8:;
E_102ca4b8:;
    edi = 0u;
    goto L_102ca4ba;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_state_alloc_init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) atrac3_enc_state_alloc_init(((a0) == 0x102ca3bcu ? 1u : (a0) == 0x102ca3c2u ? 2u : (a0) == 0x102ca3cbu ? 3u : (a0) == 0x102ca3d8u ? 4u : (a0) == 0x102ca3e0u ? 5u : (a0) == 0x102ca3e6u ? 6u : (a0) == 0x102ca3edu ? 7u : (a0) == 0x102ca3efu ? 8u : (a0) == 0x102ca3f7u ? 9u : (a0) == 0x102ca41du ? 10u : (a0) == 0x102ca421u ? 11u : (a0) == 0x102ca42du ? 12u : (a0) == 0x102ca432u ? 13u : (a0) == 0x102ca438u ? 14u : (a0) == 0x102ca43au ? 15u : (a0) == 0x102ca48eu ? 16u : (a0) == 0x102ca4afu ? 17u : (a0) == 0x102ca4b4u ? 18u : (a0) == 0x102ca4b8u ? 19u : (a0) == 0x102ca4bau ? 20u : (a0) == 0x102ca4efu ? 21u : (a0) == 0x102ca4f8u ? 22u : (a0) == 0x102ca51fu ? 23u : (a0) == 0x102ca533u ? 24u : (a0) == 0x102ca552u ? 25u : (a0) == 0x102ca560u ? 26u : 0u), (struct o_102ca3b0_1 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (struct o_102c9c50_v15 *)(uintptr_t)(a12), (a13), (a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
