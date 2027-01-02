/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2440 */
#define XI_TYPED
#include "FsMacroContainer_fn_101a2440_101a2440.h"
#include "TextInputFiles_FillDefaultNames_101a2a10.h"
#include "macro_format_default_name_101a2980.h"

void FsMacroContainer_fn_101a2440(uint32_t arg1, struct o_101a2410_1 *arg2, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    if (arg1 != 0u)
    {
        goto L_101a2451;
    }
    {
        pnx_callee_ebx = reg_ebx;
        *out_edx = in_edx;
        {
            (XI_AT(0) TextInputFiles_FillDefaultNames((uintptr_t)arg2, arg1, reg_esi, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
            *out_eax = 0u;
            return;
        }
    }
L_101a2451:;
    eax = arg1;
    edx = in_edx;
    esi = 0x14u;
L_101a245c:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((XI_AT(-20) macro_format_default_name(0u, (struct o_101a2980_1 *)arg2, esi, (uint8_t *)(&g_103d3c84), reg_ebp, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 40)
    {
        eax = t1;
        edx = t2;
        esi = (uint32_t)esi + 1u;
        goto L_101a245c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_fn_101a2440(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsMacroContainer_fn_101a2440((a0), (struct o_101a2410_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
