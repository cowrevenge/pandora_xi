/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102153a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a_102153a0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(uint32_t pnx_entry, struct o_102153a0_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_102153a0_1 *machine_ebp, struct o_102153a0_8 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-148)))
#else
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10001520_v178 l_94;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    struct o_10093460_2 *t11;
    uint32_t t12;
    struct o_102153a0_8 *t2;
    struct o_102153a0_t3 *t3;
    uintptr_t t4;
    struct o_100030c0_v5 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102153a0_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102153dd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102153a0_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102153ee;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102153a0_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215417;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102153a0_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215425;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102153a0_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021542a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102153a0_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021542e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102153a0_15 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10215435;
        default:
            break;
    }
    l_98.f_0 = in_ebx;
    l_9c.f_0 = in_ebp;
    l_a0.f_0 = in_esi;
    l_a4.f_0 = in_edi;
    t1 = self->f_138;
    t2 = self->f_c;
    self->f_148 = 0u;
    self->f_14c = (uint8_t)1u;
    self->f_17a = (uint16_t)0u;
    *out_eax = (uintptr_t)self->f_8c;
    *out_edx = (uintptr_t)self->a_10[(int32_t)((uint32_t)t1)].f_0->f_0;
    t3 = self->f_8c;
    t4 = (uintptr_t)self->a_10[(int32_t)((uint32_t)t1)].f_0;
    t5 = self->a_10[(int32_t)((uint32_t)t1)].f_0->f_0;
    t6 = self->f_8c->f_24;
    t7 = XI_CALL_AT(-164, (uintptr_t)t5->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 0u);
    t8 = (uintptr_t)((struct o_102153a0_15 *)(*out_ecx));
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    ebx = (uintptr_t)t2;
    esi = t6;
E_102153dd:;
    l_a8.f_0 = eax;
    l_ac.f_0 = esi;
    l_b0.f_0 = (uintptr_t)(&g_10385c84);
    l_b4.f_0 = (uintptr_t)(&l_94);
    *out_ebx = ebx;
    {
        l_ac.f_0 = esi;
        l_a8.f_0 = eax;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-184, 0x0u, (uintptr_t)((struct o_102153a0_15 *)(*out_ecx)), (uintptr_t)(&l_94), (uintptr_t)(&g_10385c84), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_94), (uintptr_t)(&g_10385c84)));
    }
E_102153ee:;
    t10 = ((struct o_102153a0_v80 *)ebx)->f_c - 1u;
    t11 = ((struct o_102153a0_v80 *)ebx)->f_8;
    esi = (uintptr_t)(&l_94);
    edi = (uintptr_t)t11;
    ecx = t10 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t10 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)(((struct o_102153a0_v80 *)ebx)->f_8) - 1 + ((int32_t)(((struct o_102153a0_v80 *)ebx)->f_c))) = (uint8_t)0u;
    eax = 0u;
L_10215417:;
E_10215417:;
    if ((*(struct o_102153a0_t3 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)((int16_t)eax))) * XI_BY(4, 8))) != 0)
    {
        ecx = (uintptr_t)(*(struct o_102153a0_t3 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)((int16_t)eax))) * XI_BY(4, 8)));
    E_10215425:;
        if (((uint16_t)eax) == 0u)
        {
        E_1021542a:;
            t12 = ((struct o_102153a0_v106 *)ecx)->f_28;
            ((struct o_102153a0_v106 *)ecx)->f_28 = (uint8_t)((uint8_t)(t12 | 1u));
        }
    }
E_1021542e:;
    if (((int16_t)((uint32_t)eax + 1u)) < 31)
    {
        eax = (uint32_t)eax + 1u;
        goto L_10215417;
    }
E_10215435:;
    *out_ebx = l_98.f_0;
    *out_esi = l_a0.f_0;
    *out_edi = l_a4.f_0;
    *out_ebp = l_9c.f_0;
    return;
}

#undef fn_10312031
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(((a0) == 0x102153ddu ? 1u : (a0) == 0x102153eeu ? 2u : (a0) == 0x10215417u ? 3u : (a0) == 0x10215425u ? 4u : (a0) == 0x1021542au ? 5u : (a0) == 0x1021542eu ? 6u : (a0) == 0x10215435u ? 7u : 0u), (struct o_102153a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102153a0_1 *)(uintptr_t)(a7), (struct o_102153a0_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
