/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275da0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqMemPoolAlloc_10275da0.h"
#include "sqMemPoolAlloc_do_ClassifyBlock_102751f0.h"
#include "sqMemPoolPrint_10275ce0.h"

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
uintptr_t sqMemPoolAlloc(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10275dba;
        case 2:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10275dbd;
        case 3:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10275dc5;
        case 4:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10275dcd;
        case 5:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275de5;
        case 6:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275df0;
        case 7:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275df8;
        case 8:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10275dff;
        case 9:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10275e0b;
        case 10:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275e21;
        case 11:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275e29;
        case 12:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275e30;
        case 13:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275e6d;
        case 14:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275e85;
        case 15:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10275e8c;
        case 16:
            eax = (uintptr_t)((struct o_10275da0_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10275da0_18 *)(*out_edx));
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
            goto E_10275ea2;
        default:
            break;
    }
    if ((((uint32_t)arg1 * (uint32_t)arg2) & 0xfffffff0u) == ((uint32_t)arg1 * (uint32_t)arg2))
    {
        esi = ((uint32_t)arg1 * (uint32_t)arg2) & 0xfffffff0u;
    }
    else
    {
    E_10275dba:;
        esi = (((uint32_t)arg1 * (uint32_t)arg2) & 0xfffffff0u) + 0x10u;
    }
E_10275dbd:;
    if (((uint32_t)arg1 * (uint32_t)arg2) == 0u)
    {
        goto L_10275e8c;
    }
E_10275dc5:;
    if (esi == 0)
    {
        goto L_10275e8c;
    }
E_10275dcd:;
    if ((*(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)g_1099d1f8) * XI_BY(96, 192))) != 0)
    {
        eax = (uintptr_t)(&g_1099cef8.a_0[(int32_t)g_1099d1f8]);
        goto L_10275dff;
    }
    eax = (uintptr_t)(&g_1099cef8.a_0[(int32_t)g_1099d1f8]);
    ecx = g_1099d1f8;
    edx = *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)g_1099d1f8) * XI_BY(96, 192));
E_10275de5:;
    *out_ebx = (uint32_t)arg1 * (uint32_t)arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = ecx;
        t1 = sq_debug_printf(-28, (uintptr_t)(&g_103b2c44), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2c44));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10275df0:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = (*out_edi);
        ((XI_AT(-20) sqMemPoolPrint(&pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    edx = t4;
E_10275df8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_10275dff:;
E_10275dff:;
    if ((uintptr_t)(&((struct o_10275da0_v108 *)eax)->f_58->a_10[(int32_t)((uint32_t)esi)]) <= ((struct o_10275da0_v108 *)eax)->f_5c)
    {
        edx = (uintptr_t)((struct o_10275da0_v108 *)eax)->f_58;
        goto L_10275e30;
    }
    ecx = (uintptr_t)(&((struct o_10275da0_v108 *)eax)->f_58->a_10[(int32_t)((uint32_t)esi)]);
E_10275e0b:;
    *out_ebx = (uint32_t)arg1 * (uint32_t)arg2;
    *out_eax = arg3;
    *out_ecx = ecx;
    *out_edx = arg4;
    {
        l_20.f_0 = arg1;
        l_1c.f_0 = arg2;
        l_18.f_0 = arg3;
        l_14.f_0 = arg4;
        t5 = sq_debug_printf(-40, (uintptr_t)(&g_103b2c08), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2c08));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10275e21:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) sqMemPoolAlloc_do_ClassifyBlock(0u, ((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_102751f0_9 *)(*out_edi), (struct o_1018d6e0_v70 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    edx = t8;
E_10275e29:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_10275e30:;
E_10275e30:;
    t9 = (uintptr_t)(&((struct o_10275da0_v157 *)edx)->a_10[(int32_t)((uint32_t)esi)]);
    ((struct o_10275da0_v159 *)eax)->f_58 = t9;
    ((struct o_10275da0_v157 *)edx)->f_c = arg4;
    ((struct o_10275da0_v157 *)edx)->f_0 = 0xcafefeedu;
    ((struct o_10275da0_v157 *)edx)->f_4 = esi;
    ((struct o_10275da0_v157 *)edx)->f_8 = arg3;
    edi = (uintptr_t)(&((struct o_10275da0_v157 *)edx)->a_10[0]);
    eax = 0xaaaaaaaau;
    ecx = (uint32_t)esi >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)esi & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (esi == (uint32_t)arg1 * (uint32_t)arg2)
    {
        edx = (uintptr_t)(&((struct o_10275da0_v157 *)edx)->a_10[0]);
    }
    else
    {
        edx = (uintptr_t)(&((struct o_10275da0_v157 *)edx)->a_10[0]);
    E_10275e6d:;
        t10 = (uint32_t)esi - ((uint32_t)arg1 * (uint32_t)arg2);
        edi = (uint32_t)edx + ((uint32_t)arg1 * (uint32_t)arg2);
        eax = 0xffffffffu;
        ecx = t10 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t10 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
    }
E_10275e85:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return edx;
L_10275e8c:;
E_10275e8c:;
    *out_ebx = (uint32_t)arg1 * (uint32_t)arg2;
    *out_edx = arg4;
    {
        l_20.f_0 = arg1;
        l_1c.f_0 = arg2;
        l_18.f_0 = arg3;
        l_14.f_0 = arg4;
        sq_debug_printf(-40, (uintptr_t)(&g_103b2bd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2bd0));
    }
    t11 = (*out_edx);
    edx = t11;
E_10275ea2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemPoolAlloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) sqMemPoolAlloc(((a0) == 0x10275dbau ? 1u : (a0) == 0x10275dbdu ? 2u : (a0) == 0x10275dc5u ? 3u : (a0) == 0x10275dcdu ? 4u : (a0) == 0x10275de5u ? 5u : (a0) == 0x10275df0u ? 6u : (a0) == 0x10275df8u ? 7u : (a0) == 0x10275dffu ? 8u : (a0) == 0x10275e0bu ? 9u : (a0) == 0x10275e21u ? 10u : (a0) == 0x10275e29u ? 11u : (a0) == 0x10275e30u ? 12u : (a0) == 0x10275e6du ? 13u : (a0) == 0x10275e85u ? 14u : (a0) == 0x10275e8cu ? 15u : (a0) == 0x10275ea2u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
