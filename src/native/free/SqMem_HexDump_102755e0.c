/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102755e0 */
#define XI_TYPED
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
void SqMem_HexDump(uintptr_t arg1, uint32_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_84.f_0 = in_esi;
    l_88.f_0 = in_edi;
    if (((int32_t)arg2) <= 0)
    {
        ebx = in_ebx;
    }
    else
    {
        l_8c.f_0 = in_ebx;
        edx = in_edx;
        esi = 0u;
    L_102755fd:;
        l_90.f_0 = 1u;
        l_94.f_0 = (uintptr_t)(&l_80);
        l_98.f_0 = (uint32_t)((uint32_t)arg1 + esi);
        *out_ebx = arg1;
        *out_eax = (uintptr_t)(&l_80);
        t1 = XI_CALL_AT(-140, (uintptr_t)c_102756c0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)arg1 + esi), (uintptr_t)edx, 3u, (uintptr_t)((uint32_t)arg1 + esi), (uintptr_t)(&l_80), (uintptr_t)1u);
        t2 = (*out_ecx);
        l_9c.f_0 = (uintptr_t)(&l_80);
        l_a0.f_0 = (uintptr_t)(&g_10361dc0);
        *out_edx = (uintptr_t)(&l_80);
        {
            l_9c.f_0 = (uintptr_t)(&l_80);
            sq_debug_printf(-164, (uintptr_t)(&g_10361dc0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10361dc0));
        }
        t3 = (*out_edx);
        if (((int32_t)(esi + 0x10u)) < ((int32_t)arg2))
        {
            edx = t3;
            esi = esi + 0x10u;
            goto L_102755fd;
        }
        ebx = l_8c.f_0;
    }
    *out_ebx = ebx;
    return;
}

#undef sq_debug_printf
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_HexDump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) SqMem_HexDump((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
