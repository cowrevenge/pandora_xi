/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101085c0 */
#define XI_TYPED
#include "NetCellFont_AllocFromPool_101085c0.h"
#include "FFWCaBuildQueryBlock_do_TakeFreeBlock_10108460.h"

void NetCellFont_AllocFromPool(uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101085c0_t3 *t3;
    t1 = (uintptr_t)(&g_104e0b00->a_0[(uint16_t)arg_0x8]);
    t2 = arg_0x8;
    t3 = g_104e0b00;
    arg_0x8 = t1;
    *out_edx = t1;
    (XI_AT(0) FFWCaBuildQueryBlock_do_TakeFreeBlock(0u, (void *)t3, arg_0x4, (struct o_10108460_3 *)arg_0x8, in_df, ((uint16_t)t2) * 5u, in_ebp, in_ebx, in_edi, t1, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_AllocFromPool(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) NetCellFont_AllocFromPool((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
