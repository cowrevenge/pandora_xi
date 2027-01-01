/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b4b0 */
#define XI_TYPED
#include "sqopOpcodePrint_1029b4b0.h"
#include "sq_debug_print_indent_1028a0d0.h"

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
void sqopOpcodePrint(uint32_t pnx_entry, struct o_10055780_v54 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_10001e70_v187 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1029b4b7;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029b4c6;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029b4d7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029b4e2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029b4ef;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029b4f8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1029b502;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1029b507;
        default:
            break;
    }
E_1029b4b0:;
    if (((int32_t)arg2) >= 1)
    {
    E_1029b4b7:;
        *out_eax = arg3 + 2u;
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3 + 2u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_1029b4c6:;
        *out_eax = eax;
        *out_ecx = arg1->f_0;
        t3 = arg1->f_0;
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103bc6f8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc6f8));
        t5 = (*out_ecx);
        eax = t4;
        ecx = t5;
    E_1029b4d7:;
        esi = (uintptr_t)(&arg1->p_4);
        edi = 2u;
    L_1029b4e2:;
    E_1029b4e2:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = ((struct o_100013c0_t3 *)esi)->f_0;
        t6 = ((struct o_100013c0_t3 *)esi)->f_0;
        t7 = sq_debug_printf(-20, (uintptr_t)(&g_103bc6f0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc6f0));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_1029b4ef:;
        if (edi != 1u)
        {
            esi = (uint32_t)esi + 4u;
            edi = edi - 1u;
            goto L_1029b4e2;
        }
    E_1029b4f8:;
        sq_debug_printf(-16, (uintptr_t)(&g_103bb5c4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb5c4));
    E_1029b502:;
    }
E_1029b507:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopOpcodePrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) sqopOpcodePrint(((a0) == 0x1029b4b7u ? 1u : (a0) == 0x1029b4c6u ? 2u : (a0) == 0x1029b4d7u ? 3u : (a0) == 0x1029b4e2u ? 4u : (a0) == 0x1029b4efu ? 5u : (a0) == 0x1029b4f8u ? 6u : (a0) == 0x1029b502u ? 7u : (a0) == 0x1029b507u ? 8u : 0u), (struct o_10055780_v54 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10001e70_v187 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
