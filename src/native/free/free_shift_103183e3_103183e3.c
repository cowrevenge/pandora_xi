/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103183e3 */
#define XI_TYPED
#include "free_shift_103183e3_103183e3.h"
#include "fn_10314a10_10314a10.h"
#include "fn_10317480_10317480.h"

uintptr_t free_shift_103183e3(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (arg2 == 0)
    {
        eax = in_eax;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = (uint32_t)fn_10317480(arg1, in_eax, (*out_edx), out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        reg_eax = ((uint32_t)eax) + 1u;
        t4 = (uint32_t)fn_10314a10(0u, (uint32_t)arg1 + (uint32_t)arg2, arg1, ((uint32_t)eax) + 1u, 0u, reg_eax, (*out_ecx), (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t4;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_shift_103183e3(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)free_shift_103183e3((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
