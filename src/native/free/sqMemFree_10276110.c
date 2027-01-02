/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10276110 */
#define XI_TYPED
#include "sqMemFree_10276110.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_FindArena_10275690.h"
#include "SqMem_GetPayloadEnd_10275340.h"
#include "SqMem_HexDump_102755e0.h"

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
uintptr_t sqMemFree(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10276110_v66 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    struct o_10003710_v59 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10276110_v66 *t9;
    if (arg1 != 0)
    {
        goto L_10276134;
    }
    {
        l_c.f_0 = arg2;
        sq_debug_printf(-20, (uintptr_t)(&g_103b2e24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2e24));
    }
    return 0u;
L_10276134:;
    if (((uint32_t *)arg1)[-4] != 0xabbadabau)
    {
        eax = ((uint32_t *)arg1)[-4];
        goto L_1027615c;
    }
    {
        l_c.f_0 = arg2;
        sq_debug_printf(-20, (uintptr_t)(&g_103b2df8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2df8));
    }
    return 0u;
L_1027615c:;
    if (((uint32_t)eax) != 0xdeadbeefu)
    {
        goto L_1027617e;
    }
    {
        l_c.f_0 = arg2;
        sq_debug_printf(-20, (uintptr_t)(&g_103b2dc8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2dc8));
    }
    return 0u;
L_1027617e:;
    *out_eax = (uint32_t)eax;
    *out_edx = arg1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (SqMem_ClassifyBlock(arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_102761ba;
    }
    eax = t1;
    t3 = &g_103b2850.a_0[(int32_t)((uint32_t)eax)];
    *out_eax = (uintptr_t)t3;
    *out_ecx = arg3;
    *out_edx = arg2;
    {
        l_10.f_0 = (uintptr_t)t3;
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b2d8c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2d8c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ((XI_AT(-32) SqMem_HexDump(arg1 - 0x10u, 0x100u, reg_ebx, reg_edi, t6, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    return 0u;
L_102761ba:;
    t7 = ((uint32_t *)arg1)[-3];
    edi = edx;
    eax = 0xeeeeeeeeu;
    ecx = t7 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t7 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t8 = g_103b2848;
    ((uint32_t *)arg1)[-4] = t8;
    *out_eax = t8;
    *out_ecx = ecx;
    t9 = ((struct o_10276110_v66 *)SqMem_FindArena(edx));
    t10 = (uint32_t)(*out_ecx);
    if (t9 != 0)
    {
        ecx = t10;
        ebx = t9;
        if ((uint32_t)ebx->a_0[0].f_54 < (uint32_t)ebx->a_0[0].f_58)
        {
            edx = ebx->a_0[0].f_54;
            esi = ebx->a_0[0].f_58;
        L_102761f9:;
            if (((struct o_10276110_v73 *)edx)->f_0 == 0xabbadabau)
            {
                eax = ((struct o_10276110_v73 *)edx)->f_0;
                goto L_10276209;
            }
            eax = ((struct o_10276110_v73 *)edx)->f_0;
            if (((uint32_t)eax) != 0xdeadbeefu)
            {
                goto L_1027625b;
            }
        L_10276209:;
            *out_eax = (uint32_t)eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t11 = (SqMem_GetPayloadEnd(edx, &pnx_callee_eax), pnx_callee_eax);
            t12 = (uint32_t)(*out_ecx);
            t13 = (*out_edx);
            if ((uint32_t)t11 >= (uint32_t)esi)
            {
                eax = t11;
                ecx = t12;
                edx = t13;
                goto L_10276253;
            }
            eax = t11;
            ecx = t12;
            edx = t13;
        L_10276216:;
            if (((struct o_10276110_v93 *)eax)->f_0 == 0xcafefeedu)
            {
                goto L_10276253;
            }
            t14 = ((struct o_10276110_v94 *)edx)->f_4 + 0x10u;
            ((struct o_10276110_v94 *)edx)->f_4 = t14;
            t15 = t14 + ((struct o_10276110_v93 *)eax)->f_4;
            ((struct o_10276110_v94 *)edx)->f_4 = t15;
            *out_eax = (uintptr_t)((struct o_10276110_v93 *)eax);
            *out_edx = edx;
            t16 = (SqMem_GetPayloadEnd((uintptr_t)((struct o_10276110_v93 *)eax), &pnx_callee_eax), pnx_callee_eax);
            t17 = (*out_edx);
            ((struct o_10276110_v93 *)eax)->f_0 = 0xeeeeeeeeu;
            ((struct o_10276110_v93 *)eax)->f_4 = 0xeeeeeeeeu;
            ((struct o_10276110_v93 *)eax)->f_8 = 0xeeeeeeeeu;
            ((struct o_10276110_v93 *)eax)->f_c = 0xeeeeeeeeu;
            if ((uint32_t)t16 < (uint32_t)ebx->a_0[0].f_58)
            {
                eax = t16;
                ecx = 0xeeeeeeeeu;
                edx = t17;
                goto L_10276216;
            }
            eax = t16;
            ecx = 0xeeeeeeeeu;
            edx = t17;
        L_10276253:;
            if ((uint32_t)eax >= (uint32_t)ebx->a_0[0].f_58)
            {
                ebx->a_0[0].f_58 = edx;
            }
        L_1027625b:;
            *out_eax = eax;
            *out_ecx = ecx;
            t18 = (SqMem_GetPayloadEnd((uintptr_t)((struct o_1018d6e0_v70 *)edx), &pnx_callee_eax), pnx_callee_eax);
            t19 = (uint32_t)(*out_ecx);
            if ((uint32_t)t18 < (uint32_t)ebx->a_0[0].f_58)
            {
                ecx = t19;
                edx = t18;
                esi = ebx->a_0[0].f_58;
                goto L_102761f9;
            }
        }
    }
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemFree(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) sqMemFree((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
