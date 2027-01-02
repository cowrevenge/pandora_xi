/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291330 */
#define XI_TYPED
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sqMemPoolAlloc_10275da0.h"

struct x_menu_conf1 *sqMemPoolAlloc_wrapper(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t zf;
    if (arg1 != 0)
    {
        goto L_1029133d;
    }
    return 0;
L_1029133d:;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100384b0_v27 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-32) sqMemPoolAlloc(0u, arg3, ~((uint32_t)ecx), 1u, arg2, in_df, in_ebp, in_ebx, edi, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    ecx = arg1;
    edx = t2;
    esi = (uint32_t)t1 - (uint32_t)arg1;
L_10291365:;
    t3 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t3);
    if (((uint8_t)t3) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t3;
        goto L_10291365;
    }
    return (struct x_menu_conf1 *)eax;
    return ((struct x_menu_conf1 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemPoolAlloc_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) sqMemPoolAlloc_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
