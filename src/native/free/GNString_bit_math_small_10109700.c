/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109700 */
#define XI_TYPED
#include "GNString_bit_math_small_10109700.h"
#include "GNString_do_tolower_b_10109600.h"

uint32_t GNString_bit_math_small(struct o_10109700_0 *self, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_10109700_v9 *t1;
    if ((uintptr_t)self == (uintptr_t)((struct o_10109700_7 *)arg_0x4))
    {
        goto L_10109726;
    }
    eax = (uintptr_t)((struct o_10109700_7 *)arg_0x4);
    if (((struct o_10109700_7 *)eax)->f_4 == 0)
    {
        goto L_1010971b;
    }
    eax = (uintptr_t)((struct o_10109700_7 *)eax)->f_4;
    t1 = ((struct o_10109700_v8 *)eax)->f_4;
    arg_0x4 = (uintptr_t)t1;
    {
        pnx_callee_eax = (uintptr_t)t1;
        return (XI_AT(0) GNString_do_tolower_b(0u, (uintptr_t)self, (struct o_10067de0_1 *)((struct o_10109700_v9 *)arg_0x4), in_cf, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebx, (struct o_10004f10_18 *)reg_edi, (struct o_10004f10_18 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
L_1010971b:;
    arg_0x4 = 0u;
    {
        pnx_callee_eax = 0u;
        return (XI_AT(0) GNString_do_tolower_b(0u, (uintptr_t)self, (struct o_10067de0_1 *)((struct o_10004f10_18 *)arg_0x4), in_cf, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebx, (struct o_10004f10_18 *)reg_edi, (struct o_10004f10_18 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
L_10109726:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_bit_math_small(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) GNString_bit_math_small((struct o_10109700_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7)))
