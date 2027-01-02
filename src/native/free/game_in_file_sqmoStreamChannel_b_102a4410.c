/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4410 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqmoStreamChannel_b_102a4410.h"
#include "free_lseek_1031f0f0_1031f0f0.h"
#include "sqMemRealloc_10275eb0.h"
#include "sqmoUtilOpenFile_1027d920.h"
#include "sqmoUtilReadFromFile_1027d6e0.h"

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
uintptr_t game_in_file_sqmoStreamChannel_b(uint32_t pnx_entry, void *self, struct o_102a4410_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102a4410_v169 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_102a4410_v169 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102895d0_v12 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4422;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4431;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a443b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4448;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a446d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a447c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a448f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a44bc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a44cb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a44d7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a44e1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a44e6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4503;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4507;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4522;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4527;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a455e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4564;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a4576;
        default:
            break;
    }
    if (((int32_t)arg2) < 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        goto L_102a4576;
    }
E_102a4422:;
    if (((int32_t)arg2) >= ((int32_t)arg1->f_2c->f_3c->f_24))
    {
        eax = (uintptr_t)arg1->f_2c;
        ecx = (uintptr_t)arg1->f_2c->f_3c;
        goto L_102a4576;
    }
    ecx = (uintptr_t)arg1->f_2c->f_3c;
E_102a4431:;
    if (g_109a285c == 0)
    {
        eax = (uintptr_t)g_109a285c;
        edx = in_edx;
        goto L_102a4448;
    }
    eax = (uintptr_t)g_109a285c;
E_102a443b:;
    if (((int32_t)((struct o_102a4330_v90 *)ecx)->f_1c) <= ((int32_t)g_109a2860))
    {
        goto L_102a446d;
    }
    edx = ((struct o_102a4330_v90 *)ecx)->f_1c;
L_102a4448:;
E_102a4448:;
    t1 = ((struct o_102a4330_v90 *)ecx)->f_1c;
    g_109a2860 = t1;
    *out_eax = eax;
    t2 = (XI_AT(-32) sqMemRealloc(0u, (struct o_102751f0_9 *)XI_NARROW((uint32_t)t1 << 3u), (void *)(intptr_t)0x1c8u, (uint32_t)t1 << 3u, (uintptr_t)(&g_103bd8d4), 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)reg_ebp, (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), eax, (uint32_t)t1 << 3u, (uintptr_t)(&g_103bd8d4), 0x1c8u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    g_109a285c = (struct o_1027d1f0_v10 *)t2;
    eax = t2;
L_102a446d:;
E_102a446d:;
    if ((uintptr_t)arg1->f_2c->a_0[9] != 0xffffffffu)
    {
        goto L_102a44cb;
    }
    ecx = (uintptr_t)arg1->f_2c;
    edx = (uintptr_t)(&arg1->f_2c->a_0[9]);
E_102a447c:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-24) sqmoUtilOpenFile((void *)(&((struct o_100a1eb2_v228 *)ecx)->p_40), (uintptr_t *)edx, (uintptr_t)(&((struct o_100a1eb2_v228 *)ecx)->p_40), 0u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        goto L_102a44bc;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_102a448f:;
    *out_eax = (uintptr_t)((struct o_1027d1f0_v10 *)eax);
    *out_ecx = ecx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bd8d4);
        t6 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (uintptr_t)(&arg1->f_2c->p_40);
    {
        l_18.f_0 = t8;
        sq_debug_printf(-32, (uintptr_t)(&g_103bdb7c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdb7c));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_102a44bc:;
E_102a44bc:;
    arg1->f_2c->f_2c = 0xffffffffu;
    eax = (uintptr_t)g_109a285c;
L_102a44cb:;
E_102a44cb:;
    if (arg2 != arg1->f_2c->f_2c)
    {
        ecx = (uintptr_t)arg1->f_2c;
    E_102a44d7:;
        if (((int32_t)((uint32_t)arg2 & 0x80000001u)) >= 0)
        {
            edx = (uint32_t)arg2 & 0x80000001u;
        }
        else
        {
        E_102a44e1:;
            edx = ((((uint32_t)arg2 & 0x80000001u) - 1u) | 0xfffffffeu) + 1u;
        }
    E_102a44e6:;
        t9 = (struct o_102895d0_v12 *)XI_NARROW((uint32_t)eax + (((uint32_t)edx * (uint32_t)g_109a2860) * 4u));
        ((struct o_1027d1f0_v10 *)ecx)->f_3c->f_2c = (struct o_102a4410_v169 *)t9;
        if (arg2 != (uint32_t)arg1->f_2c->f_2c + 1u)
        {
            eax = (uintptr_t)arg1->f_2c;
            ecx = arg1->f_2c->f_2c;
            goto L_102a4522;
        }
        eax = (uintptr_t)arg1->f_2c;
        ecx = arg1->f_2c->f_2c;
    E_102a4503:;
        if (((int32_t)ecx) < 0)
        {
            goto L_102a4522;
        }
    E_102a4507:;
        t10 = ((struct o_102a4410_v161 *)eax)->f_3c->f_1c;
        t11 = ((struct o_102a4410_v161 *)eax)->f_3c->f_2c;
        t12 = ((struct o_102a4410_v161 *)eax)->f_24;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            (XI_AT(-28) sqmoUtilReadFromFile(0u, t10, t12, (uintptr_t)t11, 4u, reg_ebp, (*out_ebx), (*out_edi), t12, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    L_102a455e:;
    E_102a455e:;
        arg1->f_2c->f_2c = arg2;
    }
L_102a4564:;
E_102a4564:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)(((unsigned char *)(arg1->f_2c->f_3c->f_2c) + ((int32_t)((uint32_t)arg1->f_24)) * XI_BY(4, 8)));
L_102a4522:;
E_102a4522:;
    if (arg2 == (uint32_t)ecx - 1u)
    {
        goto L_102a4564;
    }
E_102a4527:;
    t13 = (uint32_t)((struct o_102a4410_v193 *)eax)->f_28 + (((uint32_t)((struct o_102a4410_v193 *)eax)->f_3c->f_1c * (uint32_t)arg2) * 4u);
    t14 = ((struct o_102a4410_v193 *)eax)->f_24;
    (XI_AT(-24) free_lseek_1031f0f0((void *)((struct o_102a4410_v193 *)eax)->f_28, t14, t13, 0u, (*out_edi), t13, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t15 = arg1->f_2c->f_3c->f_1c;
    t16 = arg1->f_2c->f_3c->f_2c;
    t17 = (uintptr_t)arg1->f_2c->a_0[9];
    {
        l_14.f_0 = t14;
        l_10.f_0 = t13;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-40) sqmoUtilReadFromFile(0u, t15, t17, (uintptr_t)t16, 4u, reg_ebp, (*out_ebx), (*out_edi), t17, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    goto L_102a455e;
L_102a4576:;
E_102a4576:;
    {
        l_10.f_0 = (uintptr_t)(&g_103bd8d4);
        sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t18 = arg1->f_2c->f_3c->f_24;
    {
        l_1c.f_0 = arg2;
        sq_debug_printf(-36, (uintptr_t)(&g_103bb414), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb414));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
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
#define game_in_file_sqmoStreamChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) game_in_file_sqmoStreamChannel_b(((a0) == 0x102a4422u ? 1u : (a0) == 0x102a4431u ? 2u : (a0) == 0x102a443bu ? 3u : (a0) == 0x102a4448u ? 4u : (a0) == 0x102a446du ? 5u : (a0) == 0x102a447cu ? 6u : (a0) == 0x102a448fu ? 7u : (a0) == 0x102a44bcu ? 8u : (a0) == 0x102a44cbu ? 9u : (a0) == 0x102a44d7u ? 10u : (a0) == 0x102a44e1u ? 11u : (a0) == 0x102a44e6u ? 12u : (a0) == 0x102a4503u ? 13u : (a0) == 0x102a4507u ? 14u : (a0) == 0x102a4522u ? 15u : (a0) == 0x102a4527u ? 16u : (a0) == 0x102a455eu ? 17u : (a0) == 0x102a4564u ? 18u : (a0) == 0x102a4576u ? 19u : 0u), (void *)(uintptr_t)(a1), (struct o_102a4410_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
