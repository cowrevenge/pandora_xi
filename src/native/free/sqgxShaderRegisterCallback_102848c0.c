/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102848c0 */
#define XI_TYPED
#include "sqgxShaderRegisterCallback_102848c0.h"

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
uintptr_t sqgxShaderRegisterCallback(uint32_t pnx_entry, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102848cc;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102848d7;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102848dc;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102848e0;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_102848e5;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10284906;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1028490d;
        default:
            break;
    }
    if (((int32_t)g_109a273c) <= 0)
    {
        eax = 0u;
        ecx = g_109a273c;
        edx = in_edx;
        goto L_102848dc;
    }
    eax = 0u;
    ecx = g_109a273c;
L_102848cc:;
E_102848cc:;
    if (g_109a2734[(int32_t)eax] == 0u)
    {
        edx = g_109a2734[(int32_t)eax];
        goto L_102848dc;
    }
    edx = g_109a2734[(int32_t)eax];
E_102848d7:;
    if (((int32_t)(eax + 1u)) < ((int32_t)ecx))
    {
        eax = eax + 1u;
        goto L_102848cc;
    }
    eax = eax + 1u;
L_102848dc:;
E_102848dc:;
    if (eax != ecx)
    {
        goto L_1028490d;
    }
E_102848e0:;
    if (ecx != 2u)
    {
        goto L_10284906;
    }
E_102848e5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = (uintptr_t)(&g_103b793c);
        t1 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_103b7910);
    *out_edx = t3;
    {
        *out_ecx = t2;
        *out_edx = t3;
        return sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
L_10284906:;
E_10284906:;
    g_109a273c = (uint32_t)(ecx + 1u);
L_1028490d:;
E_1028490d:;
    t4 = (uint32_t)arg_0x4;
    g_109a2734[(int32_t)eax] = t4;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShaderRegisterCallback(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) sqgxShaderRegisterCallback(((a0) == 0x102848ccu ? 1u : (a0) == 0x102848d7u ? 2u : (a0) == 0x102848dcu ? 3u : (a0) == 0x102848e0u ? 4u : (a0) == 0x102848e5u ? 5u : (a0) == 0x10284906u ? 6u : (a0) == 0x1028490du ? 7u : 0u), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
