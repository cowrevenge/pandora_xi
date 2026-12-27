/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f790 */
#define XI_TYPED
#include "CTkDelivery_PhaseAddressQuery_1012f790.h"

/* not converted yet: SendReqPost_query */
#ifdef XI_JUDGE32
#include "SendReqPost_query_100f7f10.h"
#define SendReqPost_query(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(SendReqPost_query)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t SendReqPost_query(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void CTkDelivery_PhaseAddressQuery(struct o_1012f790_0 *param_1, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    void *pnx_callee_ecx = 0;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    cVar1 = ((uint32_t)SendReqPost_query(0x0u, 0u, (uintptr_t)(&param_1->p_1c6), in_ebp, in_ebx, in_edi, in_esi, in_edi, (uintptr_t)&pnx_callee_eax, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    if (cVar1 == '\0')
    {
        param_1->f_8->f_5d = (uint8_t)0;
        param_1->f_1b4 = (uint16_t)0x1a;
        return;
    }
    param_1->f_1f2 = (uint8_t)0;
    param_1->f_1c0 = 300;
    param_1->f_1b4 = (uint16_t)8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseAddressQuery(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CTkDelivery_PhaseAddressQuery((struct o_1012f790_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (struct o_10003710_v50 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
