/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bcf0d */
#define XI_TYPED
#include "png_read_init_3_102bcf0d.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10316dd0_10316dd0.h"
#include "inflateInit__102c3e87.h"
#include "png_create_struct_102c4348.h"
#include "png_destroy_struct_102c43b8.h"
#include "png_error_102bc97e.h"
#include "png_malloc_102c43fc.h"
#include "png_set_read_fn_102c3cd4.h"
#include "png_warning_102bca0a.h"

void png_read_init_3(uint32_t pnx_entry, struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_54;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102bcf25;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102bcf2c;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102bcf31;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102bcf33;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_54 = l_54.f_0;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebx = l_48.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102bcf44;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_54 = l_54.f_0;
            goto E_102bcf5d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_54 = l_54.f_0;
            goto E_102bcf70;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bcfd0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bcfd5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bcfda;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bcfde;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bcfe5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bcfec;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_54 = l_54.f_0;
            goto E_102bcff1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bcff9;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    eax = (uintptr_t)(g_10342de8);
    edx = in_edx;
    esi = arg1->f_0;
L_102bcf25:;
E_102bcf25:;
    if ((*(uint8_t *)(arg2 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_10342de8))) != (*((uint8_t *)eax)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        goto L_102bcf33;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_102bcf2c:;
    if (((uint8_t)edx) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102bcf25;
    }
E_102bcf31:;
    ecx = (uint32_t)(arg2 - (uintptr_t)(g_10342de8));
L_102bcf44:;
E_102bcf44:;
    l_54.f_0 = 0x40u;
    l_58.f_0 = esi;
    l_5c.f_0 = (uintptr_t)(&l_44);
    *out_eax = (uintptr_t)(&l_44);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_50.f_0 = in_edi;
        l_4c.f_0 = in_esi;
        t2 = fn_103169e0(0u, (uintptr_t)(&l_44), esi, 0x40u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint32_t)arg3 >= 0x260u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_102bcf5d:;
        l_54.f_0 = esi;
        *out_eax = eax;
        {
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            l_48.f_0 = l_48.f_0;
            l_44.f_0 = l_44.f_0;
            *out_ecx = ecx;
            *out_edx = edx;
            (XI_AT(-88) png_destroy_struct(esi, (*out_eax), out_ecx, out_edx));
            t5 = 0u;
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        l_58.f_0 = 1u;
        {
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            l_48.f_0 = l_48.f_0;
            pnx_callee_eax = (*out_eax);
            *out_ecx = t6;
            *out_edx = t7;
            t8 = ((XI_AT(-92) png_create_struct(1u, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (*out_edx);
        arg1->f_0 = t8;
        eax = t8;
        ecx = l_54.f_0;
        edx = t9;
        esi = t8;
    }
E_102bcf70:;
    l_54.f_0 = 0x260u;
    l_58.f_0 = 0u;
    l_5c.f_0 = (uintptr_t)((struct o_102bcf0d_v120 *)esi);
    *out_ecx = ecx;
    *out_edx = edx;
    fn_10316dd0((uintptr_t)((struct o_102bcf0d_v120 *)esi), 0u, 0x260u, 0u, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    l_60.f_0 = 0x40u;
    l_64.f_0 = (uintptr_t)(&l_44);
    l_68.f_0 = (uintptr_t)((struct o_102bcf0d_v120 *)esi);
    *out_ecx = t10;
    *out_edx = t11;
    {
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = 0u;
        fn_103169e0(0u, (uintptr_t)((struct o_102bcf0d_v120 *)esi), (uintptr_t)(&l_44), 0x40u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_6c.f_0 = 0x2000u;
    l_70.f_0 = (uintptr_t)((struct o_102bcf0d_v120 *)esi);
    ((struct o_102bcf0d_v120 *)esi)->f_b0 = 0x2000u;
    *out_eax = 0x2000u;
    {
        l_68.f_0 = l_68.f_0;
        pnx_callee_eax = (*out_eax);
        t14 = (uint32_t)(XI_AT(-116) png_malloc(0u, (void *)t12, (struct o_102c43fc_2 *)((struct o_102bcf0d_v120 *)esi), 0x2000u, (*out_ebx), (*out_edi), t13, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ((struct o_102bcf0d_v120 *)esi)->f_ac = t14;
    l_74.f_0 = 0x38u;
    l_78.f_0 = (uintptr_t)(&g_103c7c4c);
    l_7c.f_0 = (uintptr_t)(&((struct o_102bcf0d_v120 *)esi)->a_74[0]);
    ((struct o_102bcf0d_v120 *)esi)->f_94 = (uintptr_t)c_102c35cd;
    ((struct o_102bcf0d_v120 *)esi)->f_98 = (uintptr_t)c_102c3642;
    ((struct o_102bcf0d_v120 *)esi)->f_9c = (uintptr_t)((struct o_102bcf0d_v120 *)esi);
    *out_eax = (uintptr_t)(&((struct o_102bcf0d_v120 *)esi)->a_74[0]);
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = 0x2000u;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = (uintptr_t)(&l_44);
        pnx_callee_eax = (*out_eax);
        *out_ecx = t15;
        *out_edx = t16;
        t17 = ((XI_AT(-128) inflateInit_((struct o_102bcc41_2 *)(&((struct o_102bcf0d_v120 *)esi)->a_74[0]), (struct o_102bcc5f_17 *)(&g_103c7c4c), 0x38u, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0xfffffffau)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_102bcfec;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_102bcfd0:;
    if (eax == 0xfffffffcu)
    {
        goto L_102bcfe5;
    }
E_102bcfd5:;
    if (eax == 0xfffffffeu)
    {
        goto L_102bcfe5;
    }
E_102bcfda:;
    if (eax == 0)
    {
        goto L_102bcff9;
    }
E_102bcfde:;
    l_54.f_0 = (uintptr_t)(&g_103c7c38);
    loc_54 = (uintptr_t)(&g_103c7c38);
L_102bcff1:;
E_102bcff1:;
    l_58.f_0 = esi;
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-92) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, ((struct o_102bc97e_9 *)loc_54), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_edx);
    ecx = l_54.f_0;
    edx = t20;
L_102bcff9:;
E_102bcff9:;
    l_54.f_0 = 0u;
    t21 = ((struct o_102bcc5f_v577 *)esi)->f_ac;
    ((struct o_102bcc5f_v577 *)esi)->f_80 = t21;
    l_58.f_0 = 0u;
    l_5c.f_0 = (uintptr_t)((struct o_102bcc5f_v577 *)esi);
    t22 = ((struct o_102bcc5f_v577 *)esi)->f_b0;
    ((struct o_102bcc5f_v577 *)esi)->f_84 = t22;
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-96) png_set_read_fn((struct o_102c3cd4_0 *)((struct o_102bcc5f_v577 *)esi), 0u, 0u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = l_48.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102bcf33:;
E_102bcf33:;
    ((struct o_102bcf0d_v225 *)esi)->f_44 = 0u;
    l_54.f_0 = (uintptr_t)(&g_103c7dc0);
    l_58.f_0 = (uintptr_t)((struct o_102bcf0d_v225 *)esi);
    *out_edx = edx;
    (XI_AT(-92) png_warning(0u, (uintptr_t)((struct o_102bcf0d_v225 *)esi), (struct o_102bc97e_v108 *)(&g_103c7dc0), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    ecx = (uintptr_t)(&g_103c7dc0);
    edx = t1;
    goto L_102bcf44;
L_102bcfe5:;
E_102bcfe5:;
    l_54.f_0 = (uintptr_t)(&g_103c7db0);
    loc_54 = (uintptr_t)(&g_103c7db0);
    goto L_102bcff1;
L_102bcfec:;
E_102bcfec:;
    l_54.f_0 = (uintptr_t)(&g_103c7da0);
    loc_54 = (uintptr_t)(&g_103c7da0);
    goto L_102bcff1;
    return;
}

#undef l_4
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
#undef l_74
#undef l_78
#undef l_7c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_init_3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) png_read_init_3(((a0) == 0x102bcf25u ? 1u : (a0) == 0x102bcf2cu ? 2u : (a0) == 0x102bcf31u ? 3u : (a0) == 0x102bcf33u ? 4u : (a0) == 0x102bcf44u ? 5u : (a0) == 0x102bcf5du ? 6u : (a0) == 0x102bcf70u ? 7u : (a0) == 0x102bcfd0u ? 8u : (a0) == 0x102bcfd5u ? 9u : (a0) == 0x102bcfdau ? 10u : (a0) == 0x102bcfdeu ? 11u : (a0) == 0x102bcfe5u ? 12u : (a0) == 0x102bcfecu ? 13u : (a0) == 0x102bcff1u ? 14u : (a0) == 0x102bcff9u ? 15u : 0u), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
