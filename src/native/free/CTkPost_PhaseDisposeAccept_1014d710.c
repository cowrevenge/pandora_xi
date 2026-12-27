/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d710 */
#define XI_TYPED
#include "CTkPost_PhaseDisposeAccept_1014d710.h"
#include "SendReqPost_accept_100f7e10.h"

void CTkPost_PhaseDisposeAccept(struct o_1014d4d0_0 *param_1, uint32_t in_eax, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    uint32_t iVar2;
    iVar2 = ((int16_t)param_1->f_8->f_4c) + (-1);
    cVar1 = ((XI_AT(-12) SendReqPost_accept(1u, in_edi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    if (cVar1 == '\0')
    {
        param_1->f_14 = 0x13;
        return;
    }
    param_1->f_8->f_5d = (uint8_t)1;
    param_1->f_18 = iVar2;
    param_1->f_1c = 300;
    param_1->f_14 = 0xf;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseDisposeAccept(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkPost_PhaseDisposeAccept((struct o_1014d4d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
