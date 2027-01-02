/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032435e */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_getwc_lk_1032435e_1032435e.h"
#include "fn_10324215_10324215.h"
#include "fn_10324641_10324641.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_filbuf_10319505_10319505.h"
#include "free_filwbuf_10326275_10326275.h"

uintptr_t free_getwc_lk_1032435e(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_1032435e_8 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x6, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22483 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22483 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10324371;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8.f_0_4;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10324379;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10324390;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8.f_0_4;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10324395;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8.f_0_4;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1032439f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103243a7;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103243b1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103243b7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103243b8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103243bd;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_103243c6;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103243d9;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103243de;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103243e8;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103243ee;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103243ef;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103243f4;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_103243ff;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10324403;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10324409;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10324417;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032441f;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10324424;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032442c;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10324432;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10324438;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10324444;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032444a;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1032444b;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0_4 = self;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = ((struct o_1032435e_10 *)arg_0x4)->f_c;
    if ((t1 & 0x40u) != 0u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        esi = arg_0x4;
        goto L_10324432;
    }
    esi = arg_0x4;
E_10324371:;
    if (((struct o_1032435e_v148 *)esi)->f_10 == 0xffffffffu)
    {
    E_10324390:;
        eax = (uintptr_t)(&g_103d2c10);
        ecx = (uintptr_t)self;
    }
    else
    {
        eax = ((struct o_1032435e_v148 *)esi)->f_10;
    E_10324379:;
        ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)eax) >> 5u))) * XI_BY(4, 8)));
        eax = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)eax) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)eax & 0x1fu)]);
    }
E_10324395:;
    t2 = ((struct o_10318b86_v85 *)eax)->a_0[0].f_4;
    if ((t2 & 0x80u) == 0u)
    {
        goto L_10324432;
    }
E_1032439f:;
    t3 = ((struct o_101e9ec0_v11 *)esi)->f_4;
    ((struct o_101e9ec0_v11 *)esi)->f_4 = (uint32_t)(t3 - 1u);
    l_14.f_0 = 1u;
    if (((int32_t)(t3 - 1u)) < 0)
    {
    E_103243b1:;
        l_14.f_0 = esi;
        *out_eax = eax;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            pnx_callee_eax = (*out_eax);
            t6 = (XI_AT(-24) free_filbuf_10319505(0u, (uintptr_t)((void *)(*out_ecx)), (struct o_10319505_2 *)esi, (*out_edi), in_edx, (*out_esi), (struct o_10315e3c_v112 *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_103243b7:;
    }
    else
    {
    E_103243a7:;
        t4 = (uintptr_t)(((unsigned char *)&(*((struct o_102beba8_v128 **)esi))->f_0_2 + 1));
        t5 = (*((struct o_102beba8_v128 **)esi))->f_0_1;
        *((struct o_102beba8_v128 **)esi) = (struct o_102beba8_v128 *)t4;
        eax = t5;
        edx = in_edx;
    }
E_103243b8:;
    if (eax != 0xffffffffu)
    {
        goto L_103243c6;
    }
L_103243bd:;
E_103243bd:;
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)eax | 0xffffu));
L_1032444b:;
E_1032444b:;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_4.f_0;
    return eax;
L_103243c6:;
E_103243c6:;
    t8 = g_103d0030;
    l_8.f_0_1 = (uint8_t)((uint8_t)eax);
    t9 = ((struct o_1031d2b7_v3597 *)t8)->a_0[(uint8_t)eax].f_1_1;
    if ((t9 & 0x80u) == 0u)
    {
        ecx = t8;
        edi = 1u;
        goto L_10324409;
    }
    eax = (uint8_t)eax;
    ecx = t8;
E_103243d9:;
    t10 = ((struct o_101e9ec0_v11 *)esi)->f_4;
    ((struct o_101e9ec0_v11 *)esi)->f_4 = (uint32_t)(t10 - 1u);
    if (((int32_t)(t10 - 1u)) < 0)
    {
    E_103243e8:;
        l_14.f_0 = esi;
        *out_eax = eax;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-24) free_filbuf_10319505(0u, (*out_ecx), (struct o_10319505_2 *)esi, (*out_edi), edx, (*out_esi), (struct o_10315e3c_v112 *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = (uint32_t)(*out_edx);
        eax = t13;
        edx = t14;
    E_103243ee:;
        ecx = l_14.f_0;
    }
    else
    {
    E_103243de:;
        t11 = (uintptr_t)(((unsigned char *)&(*((struct o_102beba8_v128 **)esi))->f_0_2 + 1));
        t12 = (*((struct o_102beba8_v128 **)esi))->f_0_1;
        *((struct o_102beba8_v128 **)esi) = (struct o_102beba8_v128 *)t11;
        eax = t12;
        ecx = t11;
    }
E_103243ef:;
    if (eax != 0xffffffffu)
    {
        goto L_10324403;
    }
E_103243f4:;
    l_14.f_0 = esi;
    t15 = (uint32_t)((int8_t)l_8.f_0_1);
    l_18.f_0 = t15;
    *out_eax = t15;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t16 = ((XI_AT(-28) fn_10324641(t15, esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t16;
E_103243ff:;
    goto L_103243bd;
L_10324403:;
E_10324403:;
    l_14.f_0 = 2u;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)) = (uint8_t)((uint8_t)eax);
    edi = 2u;
L_10324409:;
E_10324409:;
    l_14.f_0 = edi;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 2)));
    *out_eax = (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 2)));
    t17 = (XI_AT(-32) fn_10324215((void *)ecx, (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 2))), (uintptr_t)(&l_8), (*out_ebp), (*out_edi), edx, (*out_esi), edi, &pnx_callee_eax, out_ecx, out_edx));
    t18 = (uint32_t)(*out_ecx);
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_10324417:;
    if (eax != 0xffffffffu)
    {
        goto L_1032442c;
    }
E_1032441f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t20 = ((XI_AT(-20) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t20;
E_10324424:;
    ((struct o_10320be7_v31 *)eax)->a_0[0].f_0 = 0x2au;
    goto L_103243bd;
L_1032442c:;
E_1032442c:;
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x4 >> 16));
    goto L_1032444b;
L_10324432:;
E_10324432:;
    t21 = ((struct o_101e9ec0_v11 *)esi)->f_4;
    ((struct o_101e9ec0_v11 *)esi)->f_4 = (uint32_t)(t21 - 2u);
    if (((int32_t)(t21 - 2u)) < 0)
    {
    E_10324444:;
        l_14.f_0 = esi;
        *out_eax = eax;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t24 = (XI_AT(-24) free_filwbuf_10326275(((void *)(*out_ecx)), (struct o_10326275_1 *)esi, in_edx, out_ecx, out_edx));
        }
        eax = t24;
    E_1032444a:;
    }
    else
    {
    E_10324438:;
        t22 = (uintptr_t)(&(*((struct o_102beba8_v128 **)esi))->p_2);
        t23 = (*((struct o_102beba8_v128 **)esi))->f_0_2;
        *((struct o_102beba8_v128 **)esi) = (struct o_102beba8_v128 *)t22;
        eax = ((uint32_t)eax & 0xffff0000u) | t23;
    }
    goto L_1032444b;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_getwc_lk_1032435e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) free_getwc_lk_1032435e(((a0) == 0x10324371u ? 1u : (a0) == 0x10324379u ? 2u : (a0) == 0x10324390u ? 3u : (a0) == 0x10324395u ? 4u : (a0) == 0x1032439fu ? 5u : (a0) == 0x103243a7u ? 6u : (a0) == 0x103243b1u ? 7u : (a0) == 0x103243b7u ? 8u : (a0) == 0x103243b8u ? 9u : (a0) == 0x103243bdu ? 10u : (a0) == 0x103243c6u ? 11u : (a0) == 0x103243d9u ? 12u : (a0) == 0x103243deu ? 13u : (a0) == 0x103243e8u ? 14u : (a0) == 0x103243eeu ? 15u : (a0) == 0x103243efu ? 16u : (a0) == 0x103243f4u ? 17u : (a0) == 0x103243ffu ? 18u : (a0) == 0x10324403u ? 19u : (a0) == 0x10324409u ? 20u : (a0) == 0x10324417u ? 21u : (a0) == 0x1032441fu ? 22u : (a0) == 0x10324424u ? 23u : (a0) == 0x1032442cu ? 24u : (a0) == 0x10324432u ? 25u : (a0) == 0x10324438u ? 26u : (a0) == 0x10324444u ? 27u : (a0) == 0x1032444au ? 28u : (a0) == 0x1032444bu ? 29u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1032435e_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
