/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5d40 */
#define XI_TYPED
#include "sqimTM2Composite_102a5d40.h"
#include "sqMemFree_10276110.h"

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
void sqimTM2Composite(uint32_t pnx_entry, void *self, struct o_102a5d40_2 *arg1, struct o_102a5d40_3 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5d59;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5d63;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5d6d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5d72;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5d7b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5d81;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5d8e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5d98;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5da0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5dad;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5db2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102a5ddb;
        default:
            break;
    }
    if (arg1->f_24 != 1u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102a5ddb;
    }
E_102a5d59:;
    if (arg1->f_1c != arg2->f_1c)
    {
        eax = arg2->f_1c;
        ecx = arg1->f_1c;
        edx = in_edx;
        goto L_102a5ddb;
    }
    ecx = arg1->f_1c;
E_102a5d63:;
    if (arg1->f_20 != arg2->f_20)
    {
        eax = arg1->f_20;
        edx = arg2->f_20;
        goto L_102a5ddb;
    }
    eax = arg1->f_20;
    edx = arg2->f_20;
E_102a5d6d:;
    if (arg2->f_24 != 1u)
    {
        goto L_102a5ddb;
    }
E_102a5d72:;
    if (((int32_t)eax) <= 0)
    {
        goto L_102a5db2;
    }
    edx = 0u;
    edi = 0u;
L_102a5d7b:;
E_102a5d7b:;
    if (((int32_t)ecx) <= 0)
    {
        goto L_102a5da0;
    }
    eax = 0u;
L_102a5d81:;
E_102a5d81:;
    if ((*(uint8_t *)(eax + edi + arg2->f_28)) == 0u)
    {
        ecx = ((uint32_t)eax + (uint32_t)edi) + (uint32_t)arg2->f_28;
    E_102a5d8e:;
        *((uint8_t *)ecx) = (uint8_t)(*(uint8_t *)(eax + edi + arg1->f_28));
    }
E_102a5d98:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg1->f_1c))
    {
        eax = (uint32_t)eax + 1u;
        goto L_102a5d81;
    }
L_102a5da0:;
E_102a5da0:;
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)arg1->f_20))
    {
        ecx = arg1->f_1c;
        edx = (uint32_t)edx + 1u;
        edi = (uint32_t)edi + (uint32_t)arg1->f_1c;
        goto L_102a5d7b;
    }
    eax = arg1->f_20;
    ecx = arg1->f_1c;
E_102a5dad:;
L_102a5db2:;
E_102a5db2:;
    t1 = arg1->f_28;
    *out_eax = eax;
    t2 = (uint32_t)(XI_AT(-32) sqMemFree(t1, (uintptr_t)(&g_103bde10), 0x26du, 0u, &pnx_callee_eax, out_ecx, out_edx));
    arg1->f_14 = (uint8_t)(arg1->f_14 | 1u);
    t3 = arg2->f_28;
    arg1->f_28 = t3;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102a5ddb:;
E_102a5ddb:;
    *out_ebx = 1u;
    {
        l_c.f_0 = in_esi;
        sq_debug_printf(-20, (uintptr_t)(&g_103bddd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bddd0));
    }
    t4 = arg1->f_24;
    t5 = arg1->f_20;
    t6 = arg1->f_1c;
    *out_ebx = 1u;
    {
        l_1c.f_0 = t6;
        sq_debug_printf(-36, (uintptr_t)(&g_103bddb4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bddb4));
    }
    t7 = arg2->f_24;
    t8 = arg2->f_20;
    t9 = arg2->f_1c;
    *out_ebx = 1u;
    {
        l_2c.f_0 = t9;
        sq_debug_printf(-52, (uintptr_t)(&g_103bdd98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdd98));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_1c
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2Composite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqimTM2Composite(((a0) == 0x102a5d59u ? 1u : (a0) == 0x102a5d63u ? 2u : (a0) == 0x102a5d6du ? 3u : (a0) == 0x102a5d72u ? 4u : (a0) == 0x102a5d7bu ? 5u : (a0) == 0x102a5d81u ? 6u : (a0) == 0x102a5d8eu ? 7u : (a0) == 0x102a5d98u ? 8u : (a0) == 0x102a5da0u ? 9u : (a0) == 0x102a5dadu ? 10u : (a0) == 0x102a5db2u ? 11u : (a0) == 0x102a5ddbu ? 12u : 0u), (void *)(uintptr_t)(a1), (struct o_102a5d40_2 *)(uintptr_t)(a2), (struct o_102a5d40_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
