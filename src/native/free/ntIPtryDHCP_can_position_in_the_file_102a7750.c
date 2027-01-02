/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a7750 */
#define XI_TYPED
#include "ntIPtryDHCP_can_position_in_the_file_102a7750.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"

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
void ntIPtryDHCP_can_position_in_the_file(uintptr_t self, struct o_10001520_v178 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10001520_v178 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    t1 = g_109a286c;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = (uint32_t)((XI_AT(-32) fn_10313d30(arg1, t1, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0u)
    {
        ecx = t3;
        goto L_102a777f;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    {
        l_10.f_0 = in_edi;
        sq_debug_printf(-24, (uintptr_t)(&g_103be484), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be484));
    }
    return;
L_102a777f:;
    t5 = (uint32_t)arg2 - ((uint32_t)(((int32_t)arg2) >> 0x1fu));
    t6 = g_103be2c8[(int32_t)((uint32_t)(((int32_t)t5) >> 1u))];
    *out_ecx = ecx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)(((int32_t)arg2) >> 0x1fu);
        t7 = ((XI_AT(-36) fn_103121bf((uintptr_t)t6, 1u, arg2, arg1, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        edx = t9;
        ebx = (uintptr_t)t6;
        edi = (uint32_t)(((int32_t)t5) >> 1u);
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = (uintptr_t)t6;
        edi = (uint32_t)(((int32_t)t5) >> 1u);
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            sq_debug_printf(-24, (uintptr_t)(&g_103be468), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be468));
        }
        t10 = (*out_edx);
        edx = t10;
    }
    t11 = (uint32_t)arg2 + (uint32_t)g_109a286c;
    g_109a286c = t11;
    if (g_109aa89c.f_0 != 0u)
    {
        ecx = ((uint32_t)t11 & 0xffff0000u) | g_109aa89c.f_0;
        goto L_102a77fd;
    }
    esi = (uintptr_t)((struct o_102a7750_v58 *)ebx);
    edi = (uintptr_t)(&g_109aa89c);
    ecx = (uint32_t)arg2 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg2 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
L_102a77e2:;
    esi = (uintptr_t)((struct o_102a7750_v58 *)ebx);
    edi = (uintptr_t)arg4;
    ecx = (uint32_t)arg2 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg2 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
L_102a77f8:;
    return;
L_102a77fd:;
    if (((uint16_t)((uint32_t)ecx)) == 0x4d4du)
    {
        if (((int32_t)((uint32_t)edi)) > 0)
        {
            eax = 0u;
            esi = (uintptr_t)(((unsigned char *)((struct o_102a7750_v58 *)ebx) - 1 + ((int32_t)((uint32_t)arg2))));
        L_102a780e:;
            t12 = ((struct o_102a7750_v58 *)ebx)->a_0[(int32_t)((uint32_t)eax)];
            t13 = *((uint8_t *)esi);
            ((struct o_102a7750_v58 *)ebx)->a_0[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t13);
            *((uint8_t *)esi) = (uint8_t)((uint8_t)t12);
            if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((uint32_t)edi)))
            {
                eax = ((uint32_t)eax) + 1u;
                ecx = (((uint32_t)ecx) & 0xffffff00u) | t12;
                edx = ((uint32_t)edx & 0xffffff00u) | t13;
                esi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)esi) - 1)));
                goto L_102a780e;
            }
        }
    }
    if (((uint32_t)arg3 - 1u) > 0xbu)
    {
        goto L_102a77f8;
    }
    switch ((uint32_t)arg3 - 1u)
    {
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 7:
            ;
        case 9:
            ;
        case 11:
            goto L_102a77e2;
        case 0:
            ;
        case 1:
            ;
        case 3:
            ;
        case 6:
            ;
        case 8:
            ;
        case 10:
            goto L_102a782f;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102a782f:;
    esi = (uintptr_t)((struct o_102a7750_v58 *)ebx);
    edi = (uintptr_t)arg4;
    ecx = (uint32_t)arg2 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg2 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntIPtryDHCP_can_position_in_the_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) ntIPtryDHCP_can_position_in_the_file((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
