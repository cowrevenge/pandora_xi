/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101085c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_AllocFromPool_101085c0.h"
#include "FFWCaBuildQueryBlock_do_TakeFreeBlock_10108460.h"

uint32_t NetCellFont_AllocFromPool(uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (uintptr_t)(((unsigned char *)g_104e0b00 + ((uint16_t)arg_0x8) * XI_BY(20, 24)));
    t2 = arg_0x8;
    t3 = g_104e0b00;
    arg_0x8 = t1;
    *out_edx = t1;
    return (XI_AT(0) FFWCaBuildQueryBlock_do_TakeFreeBlock(0u, (void *)t3, arg_0x4, (struct o_10108460_3 *)arg_0x8, in_df, ((uint16_t)t2) * 5u, reg_ebp, reg_ebx, reg_edi, t1, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_AllocFromPool(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) NetCellFont_AllocFromPool((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
