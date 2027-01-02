/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054470 */
#define XI_TYPED
#include "YmElem_DisintegrateByBBX_10054470.h"
#include "YmGenerater_fn_10053840_10053840.h"

uint32_t YmElem_DisintegrateByBBX(struct o_10053840_7 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = (uintptr_t)in_eax;
        *out_edx = in_edx;
        return ((XI_AT(0) YmGenerater_fn_10053840(self - 0x30u, arg_0x4, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_DisintegrateByBBX(a0, a1, a2, a3, a4) (XI_SP(a1) YmElem_DisintegrateByBBX((struct o_10053840_7 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
