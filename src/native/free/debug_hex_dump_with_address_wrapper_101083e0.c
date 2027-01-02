/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101083e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "debug_hex_dump_with_address_wrapper_101083e0.h"

/* not converted yet: debug_hex_dump_with_address */
#ifdef XI_JUDGE32
#include "debug_hex_dump_with_address_10108b50.h"
#ifdef XI_STACK
#define debug_hex_dump_with_address(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) (debug_hex_dump_with_address)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define debug_hex_dump_with_address(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) (debug_hex_dump_with_address)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void debug_hex_dump_with_address(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define debug_hex_dump_with_address(sp, ...) (debug_hex_dump_with_address)(__VA_ARGS__)
#endif
uintptr_t debug_hex_dump_with_address_wrapper(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint16_t)arg1) >= g_104e0afc.f_0_2)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        if ((*(uintptr_t *)((unsigned char *)g_104e0b00 + 4 + ((uint16_t)arg1) * XI_BY(20, 24))) == 0)
        {
            eax = ((uint16_t)arg1) * 5u;
            edx = in_edx;
            goto L_10108417;
        }
        eax = ((uint16_t)arg1) * 5u;
        edx = in_edx;
        esi = *(uintptr_t *)((unsigned char *)g_104e0b00 + 4 + ((uint16_t)arg1) * XI_BY(20, 24));
        edi = 0u;
    L_10108407:;
        *out_edx = edx;
        {
            l_c.f_0 = edi;
            t1 = (debug_hex_dump_with_address(-16, 0x0u, (uintptr_t)((struct o_101083e0_v11 *)esi), 0u, 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t2 = (*out_edx);
        if (((struct o_101083e0_v11 *)esi)->f_4 != 0)
        {
            eax = t1;
            edx = t2;
            esi = (uintptr_t)((struct o_101083e0_v11 *)esi)->f_4;
            edi = edi + 1u;
            goto L_10108407;
        }
        eax = t1;
        edx = t2;
    }
L_10108417:;
    *out_edx = edx;
    return eax;
}

#undef debug_hex_dump_with_address
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define debug_hex_dump_with_address_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) debug_hex_dump_with_address_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
