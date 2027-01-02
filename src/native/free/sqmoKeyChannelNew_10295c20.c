/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295c20 */
#define XI_TYPED
#include "sqmoKeyChannelNew_10295c20.h"
#include "sqMemPoolAlloc_10275da0.h"

void sqmoKeyChannelNew(struct o_101eb880_v129 *arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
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
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    arg1->f_28 = arg2;
    *out_eax = arg2 << 2u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(XI_AT(-24) sqMemPoolAlloc(0u, 0x11eu, 1u, arg2 << 2u, (uintptr_t)(&g_103bb964), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    arg1->f_2c = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoKeyChannelNew(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) sqmoKeyChannelNew((struct o_101eb880_v129 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
