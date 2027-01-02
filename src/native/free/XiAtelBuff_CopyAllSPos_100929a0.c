/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100929a0 */
#define XI_TYPED
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"

uintptr_t XiAtelBuff_CopyAllSPos(struct o_100929a0_0 *param_1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = param_1->f_24;
    param_1->f_4 = t1;
    t2 = param_1->f_28;
    param_1->f_8 = t2;
    t3 = param_1->f_2c;
    param_1->f_c = t3;
    t4 = param_1->f_34;
    param_1->f_14 = t4;
    t5 = param_1->f_38;
    param_1->f_18 = t5;
    t6 = param_1->f_3c;
    param_1->f_1c = (uint32_t)t6;
    *out_edx = t6;
    {
        pnx_callee_eax = t5;
        reg_eax = (XI_AT(0) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)param_1, reg_ebp, reg_ebx, reg_edi, t6, reg_esi, in_fswx, reg_ebp, reg_ebx, (struct o_10092c20_1 *)reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CopyAllSPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) XiAtelBuff_CopyAllSPos((struct o_100929a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
