/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191560 */
#define XI_TYPED
#include "FsCSKLogic__getSelectPage_10191560.h"

/* not converted yet: FsCSKLogic_debug_printf */
#ifdef XI_JUDGE32
#include "FsCSKLogic_debug_printf_10191510.h"
#ifdef XI_STACK
#define FsCSKLogic_debug_printf(sp, a0, a1, a2, a4, a5, a6, ...) (FsCSKLogic_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FsCSKLogic_debug_printf(sp, a0, a1, a2, a4, a5, a6, ...) (FsCSKLogic_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FsCSKLogic_debug_printf(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FsCSKLogic_debug_printf(sp, ...) (FsCSKLogic_debug_printf)(__VA_ARGS__)
#endif
void FsCSKLogic__getSelectPage(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    switch ((uint32_t)param_1)
    {
        case 1:
            break;
        case 2:
            *out_eax = 2;
            return;
        case 3:
            *out_eax = 3;
            return;
        case 4:
            *out_eax = 4;
            return;
        case 5:
            *out_eax = 5;
            return;
        case 6:
            *out_eax = 6;
            return;
        case 7:
            *out_eax = 7;
            return;
        case 8:
            *out_eax = 8;
            return;
        case 9:
            *out_eax = 9;
            return;
        case 10:
            *out_eax = 10;
            return;
        case 0xb:
            *out_eax = 0xb;
            return;
        case 0xc:
            *out_eax = 0xc;
            return;
        case 0xd:
            *out_eax = param_2;
            return;
        default:
            (FsCSKLogic_debug_printf(-8, (uintptr_t)(&g_1037994c), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_1037994c)), (uint32_t)(*out_eax));
    }
    *out_eax = 1;
    return;
}

#undef FsCSKLogic_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic__getSelectPage(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsCSKLogic__getSelectPage((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
