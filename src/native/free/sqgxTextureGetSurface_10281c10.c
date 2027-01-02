/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281c10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureGetSurface_10281c10.h"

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
uintptr_t sqgxTextureGetSurface(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_1000ca00_v140 **t1;
    struct o_1000ca00_v140 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10281c2b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10281c2f;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10281c39;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10281c3a;
        default:
            break;
    }
    t1 = *(struct o_1000ca00_v140 ***)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)arg1) * XI_BY(40, 56));
    *out_eax = (uintptr_t)t1;
    *out_edx = arg2;
    t2 = *t1;
    t3 = XI_CALL_AT(0, (uintptr_t)t2->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)arg2);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10281c2b:;
    if (eax != 0)
    {
    E_10281c2f:;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t6 = sq_debug_printf(-8, (uintptr_t)(&g_103b48ec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b48ec));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_10281c39:;
    }
E_10281c3a:;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureGetSurface(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqgxTextureGetSurface(((a0) == 0x10281c2bu ? 1u : (a0) == 0x10281c2fu ? 2u : (a0) == 0x10281c39u ? 3u : (a0) == 0x10281c3au ? 4u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
