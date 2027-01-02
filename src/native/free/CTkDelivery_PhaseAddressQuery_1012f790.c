/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f790 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseAddressQuery_1012f790.h"
#include "SendReqPost_query_100f7f10.h"

void CTkDelivery_PhaseAddressQuery(struct o_1012f790_0 *param_1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t t1;
    reg_eax = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x1c6, 0x38a)));
    t1 = (XI_AT(-12) SendReqPost_query(0u, (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x1c6, 0x38a))), reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_esi), (struct o_100384b0_1 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1012f7c2;
    }
    param_1->f_1f2 = (uint8_t)0u;
    param_1->f_1c0 = 0x12cu;
    param_1->a_0[2].f_8c_2 = (uint16_t)8u;
    *out_esi = in_esi;
    return;
L_1012f7c2:;
    (*(struct o_1012f620_v20 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_5d = (uint8_t)0u;
    param_1->a_0[2].f_8c_2 = (uint16_t)0x1au;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseAddressQuery(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkDelivery_PhaseAddressQuery((struct o_1012f790_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
