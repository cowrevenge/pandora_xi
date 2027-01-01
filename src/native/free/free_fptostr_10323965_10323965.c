/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323965 */
#define XI_TYPED
#include "free_fptostr_10323965_10323965.h"

/* not converted yet: fn_10314a10 */
#ifdef XI_JUDGE32
#include "fn_10314a10_10314a10.h"
#ifdef XI_STACK
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_10314a10(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10314a10(sp, ...) (fn_10314a10)(__VA_ARGS__)
#endif
/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void free_fptostr_10323965(uint32_t pnx_entry, uintptr_t arg2, uintptr_t arg3, struct x_menu_conf1 *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    struct x_menu_conf1 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10323965_12 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10323983;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10323988;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1032398e;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10323994;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10323997;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1032399f;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239a2;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239a9;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239ae;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239b4;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239b9;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239bb;
        case 13:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239c0;
        case 14:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239c5;
        case 15:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239cb;
        case 16:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239d4;
        case 17:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_103239d7;
        default:
            break;
    }
E_10323965:;
    t1 = ((struct o_10323965_2 *)arg3)->f_c;
    t2 = ((struct o_10323965_12 *)arg_0x4);
    t2->f_0 = (uint8_t)0x30u;
    if (((int32_t)arg2) <= 0)
    {
        eax = (uintptr_t)(&t2->p_1);
        ecx = (uintptr_t)t1;
        ebx = arg2;
        esi = (uintptr_t)t2;
        edi = (uintptr_t)(&t2->p_1);
    }
    else
    {
        eax = (uintptr_t)(&t2->p_1);
        ecx = (uintptr_t)t1;
        esi = (uintptr_t)t2;
        edi = (uintptr_t)(&t2->p_1);
    E_10323983:;
        arg_0x4 = arg2;
        edx = arg3;
    L_10323988:;
    E_10323988:;
        if ((*((uint8_t *)ecx)) == 0u)
        {
        E_10323994:;
            edx = 0x30u;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
        E_1032398e:;
            ecx = (uint32_t)ecx + 1u;
            edx = (uint32_t)((int8_t)edx);
        }
    E_10323997:;
        *((uint8_t *)eax) = (uint8_t)((uint8_t)edx);
        t3 = arg_0x4;
        arg_0x4 = (uint32_t)((uint32_t)t3 - 1u);
        if (t3 != 1u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            goto L_10323988;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
    E_1032399f:;
        ebx = 0u;
    }
E_103239a2:;
    t4 = *((uint8_t *)eax);
    *((uint8_t *)eax) = (uint8_t)0u;
    if (((int32_t)ebx) >= 0)
    {
    E_103239a9:;
        t5 = *((uint8_t *)ecx);
        if (((int8_t)t5) < 53)
        {
            goto L_103239bb;
        }
    L_103239ae:;
    E_103239ae:;
        t6 = ((uint8_t *)eax)[-1];
        if (((uint8_t)t6) != 0x39u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (-1));
            goto L_103239b9;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (-1));
    E_103239b4:;
        *((uint8_t *)eax) = (uint8_t)0x30u;
        goto L_103239ae;
    }
L_103239bb:;
E_103239bb:;
    t8 = *((uint8_t *)esi);
    if (((uint8_t)t8) != 0x31u)
    {
    E_103239c5:;
        *out_ecx = ecx;
        *out_edx = arg3;
        t10 = ((uint32_t)fn_10317480(edi, eax, (*out_edx), out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_14 = edi;
    E_103239cb:;
        ((uint32_t)fn_10314a10(-12, 0x0u, esi, edi, (uint32_t)eax + 1u, 0u, 0u, 0u, (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    E_103239d4:;
    }
    else
    {
    E_103239c0:;
        t9 = ((struct o_10323965_2 *)arg3)->f_4;
        ((struct o_10323965_2 *)arg3)->f_4 = (uint32_t)(t9 + 1u);
    }
E_103239d7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_103239b9:;
E_103239b9:;
    t7 = *((uint8_t *)eax);
    *((uint8_t *)eax) = (uint8_t)((uint8_t)(t7 + 1u));
    goto L_103239bb;
}

#undef fn_10314a10
#undef fn_10317480
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fptostr_10323965(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) free_fptostr_10323965(((a0) == 0x10323983u ? 1u : (a0) == 0x10323988u ? 2u : (a0) == 0x1032398eu ? 3u : (a0) == 0x10323994u ? 4u : (a0) == 0x10323997u ? 5u : (a0) == 0x1032399fu ? 6u : (a0) == 0x103239a2u ? 7u : (a0) == 0x103239a9u ? 8u : (a0) == 0x103239aeu ? 9u : (a0) == 0x103239b4u ? 10u : (a0) == 0x103239b9u ? 11u : (a0) == 0x103239bbu ? 12u : (a0) == 0x103239c0u ? 13u : (a0) == 0x103239c5u ? 14u : (a0) == 0x103239cbu ? 15u : (a0) == 0x103239d4u ? 16u : (a0) == 0x103239d7u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct x_menu_conf1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
