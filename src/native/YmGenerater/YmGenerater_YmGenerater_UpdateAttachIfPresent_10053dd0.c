/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053dd0 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_UpdateAttachIfPresent_10053dd0.h"
#include "YmGenerater_UpdateAttach_10053c80.h"
#include "YmGenerater_YmGenerater_find_attach_command_first_100492b0.h"

void YmGenerater_YmGenerater_UpdateAttachIfPresent(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_100492b0_v9 *eax;
    uintptr_t edx;
    struct o_100492b0_v9 *t1;
    uintptr_t t2;
    if (arg1 != 0)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = YmGenerater_YmGenerater_find_attach_command_first((struct o_100492b0_0 *)self, 0x11u);
        t2 = (*out_edx);
        if (t1 != 0)
        {
            eax = t1;
            edx = t2;
            ((XI_AT(-20) YmGenerater_UpdateAttach(0u, self, arg1, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, (uintptr_t)eax, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_UpdateAttachIfPresent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) YmGenerater_YmGenerater_UpdateAttachIfPresent((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
