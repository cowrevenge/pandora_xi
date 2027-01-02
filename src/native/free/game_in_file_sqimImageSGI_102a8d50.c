/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8d50 */
#define XI_TYPED
#include "game_in_file_sqimImageSGI_102a8d50.h"
#include "fn_103158ee_103158ee.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void game_in_file_sqimImageSGI(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, struct o_102a8d50_3 *arg1, struct o_102a8bb0_t3 *arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct x_menu_conf1 *machine_edi, struct o_102a8bb0_t3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8d72;
        case 2:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a8d96;
        case 3:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a8daa;
        case 4:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a8db4;
        case 5:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8dbe;
        case 6:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8dcc;
        case 7:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8dd0;
        case 8:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8ddc;
        case 9:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8de0;
        case 10:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8de5;
        case 11:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8df1;
        case 12:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8df3;
        case 13:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8df6;
        case 14:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8dfb;
        case 15:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8e04;
        case 16:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8e08;
        case 17:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8e0d;
        case 18:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8e30;
        case 19:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8e34;
        case 20:
            eax = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_102a8bb0_t3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a8e46;
        default:
            break;
    }
    if ((arg1->f_2 & 0xff00u) != 0x100u)
    {
        goto L_102a8e0d;
    }
E_102a8d72:;
    if (((arg1->f_18 + arg1->f_20[((int32_t)arg3 + (int32_t)(arg1->f_8_2 * arg4))]) - arg1->f_1c) < ((uint32_t)arg1->f_14 + arg1->f_18))
    {
        edx = (uint32_t)arg1->f_14 + arg1->f_18;
        edi = (arg1->f_18 + arg1->f_20[((int32_t)arg3 + (int32_t)(arg1->f_8_2 * arg4))]) - arg1->f_1c;
        goto L_102a8dbe;
    }
    eax = arg1->f_18;
    edx = (uint32_t)arg1->f_14 + arg1->f_18;
E_102a8d96:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103be560);
        l_14.f_0 = 0xdfu;
        t1 = ((uintptr_t *)sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c)));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_102a8daa:;
    *out_eax = (uintptr_t)((struct o_102a8bb0_t3 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103b379c);
        t4 = sq_debug_printf(-36, (uintptr_t)(&g_103be5c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be5c8));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a8db4:;
    (XI_AT(-24) fn_103158ee(0u, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx));
    XI_TRAP(0u, "switch");
L_102a8dbe:;
E_102a8dbe:;
    if (arg1->f_6 == 0u)
    {
        goto L_102a8e46;
    }
    eax = arg1->f_6;
E_102a8dcc:;
    ecx = (uintptr_t)arg2;
    ebx = in_ebx;
L_102a8dd0:;
E_102a8dd0:;
    t7 = (*((uint8_t *)edi)) & 0x7fu;
    if (((*((uint8_t *)edi)) & 0x7fu) == 0u)
    {
        goto L_102a8e46;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)edi));
    ebx = t7;
    esi = t7;
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
E_102a8ddc:;
    if (((int8_t)edx) >= 0)
    {
        goto L_102a8df3;
    }
L_102a8de0:;
E_102a8de0:;
    if (eax == 0)
    {
        goto L_102a8e46;
    }
    esi = (uint32_t)esi - 1u;
E_102a8de5:;
    t8 = *((uint8_t *)edi);
    ((struct o_102a8d50_v169 *)ecx)->f_0_1 = (uint8_t)((uint8_t)t8);
    if (esi != 0)
    {
        eax = (uint32_t)eax - 1u;
        ecx = (uintptr_t)(&((struct o_102a8d50_v169 *)ecx)->a_0_1[(int32_t)arg5]);
        edx = ((uint32_t)edx & 0xffffff00u) | t8;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_102a8de0;
    }
    eax = (uint32_t)eax - 1u;
    ecx = (uintptr_t)(&((struct o_102a8d50_v169 *)ecx)->a_0_1[(int32_t)arg5]);
    edx = ((uint32_t)edx & 0xffffff00u) | t8;
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
E_102a8df1:;
L_102a8e04:;
E_102a8e04:;
    if (eax != 0)
    {
        goto L_102a8dd0;
    }
E_102a8e08:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102a8df3:;
E_102a8df3:;
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)edi));
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
L_102a8df6:;
E_102a8df6:;
    if (eax == 0)
    {
        goto L_102a8e46;
    }
    esi = (uint32_t)esi - 1u;
E_102a8dfb:;
    ((struct o_102a8d50_v169 *)ecx)->f_0_1 = (uint8_t)((uint8_t)edx);
    if (esi != 0)
    {
        eax = (uint32_t)eax - 1u;
        ecx = (uintptr_t)(&((struct o_102a8d50_v169 *)ecx)->a_0_1[(int32_t)arg5]);
        goto L_102a8df6;
    }
    eax = (uint32_t)eax - 1u;
    ecx = (uintptr_t)(&((struct o_102a8d50_v169 *)ecx)->a_0_1[(int32_t)arg5]);
    goto L_102a8e04;
L_102a8e0d:;
E_102a8e0d:;
    if (arg1->f_6 != 0u)
    {
        eax = arg1->f_18 + ((arg3 + (arg1->f_8_2 * arg4)) * arg1->f_6);
        edx = arg1->f_6;
    E_102a8e30:;
        esi = (uintptr_t)arg2;
        edi = 0u;
    L_102a8e34:;
    E_102a8e34:;
        ((struct o_102a8d50_v169 *)esi)->f_0_1 = (uint8_t)(*((uint8_t *)eax));
        if (((uint32_t)edi + 1u) < arg1->f_6)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            edx = arg1->f_6;
            esi = (uintptr_t)(&((struct o_102a8d50_v169 *)esi)->a_0_1[(int32_t)arg5]);
            edi = (uint32_t)edi + 1u;
            goto L_102a8e34;
        }
    }
L_102a8e46:;
E_102a8e46:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageSGI(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) game_in_file_sqimImageSGI(((a0) == 0x102a8d72u ? 1u : (a0) == 0x102a8d96u ? 2u : (a0) == 0x102a8daau ? 3u : (a0) == 0x102a8db4u ? 4u : (a0) == 0x102a8dbeu ? 5u : (a0) == 0x102a8dccu ? 6u : (a0) == 0x102a8dd0u ? 7u : (a0) == 0x102a8ddcu ? 8u : (a0) == 0x102a8de0u ? 9u : (a0) == 0x102a8de5u ? 10u : (a0) == 0x102a8df1u ? 11u : (a0) == 0x102a8df3u ? 12u : (a0) == 0x102a8df6u ? 13u : (a0) == 0x102a8dfbu ? 14u : (a0) == 0x102a8e04u ? 15u : (a0) == 0x102a8e08u ? 16u : (a0) == 0x102a8e0du ? 17u : (a0) == 0x102a8e30u ? 18u : (a0) == 0x102a8e34u ? 19u : (a0) == 0x102a8e46u ? 20u : 0u), (a1), (a2), (struct o_102a8d50_3 *)(uintptr_t)(a3), (struct o_102a8bb0_t3 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct x_menu_conf1 *)(uintptr_t)(a11), (struct o_102a8bb0_t3 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
