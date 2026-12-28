/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d590 */
#define XI_TYPED
#include "CTkPost_PhaseAcceptGet_1014d590.h"
#include "SendReqPost_get_100f7e70.h"

void CTkPost_PhaseAcceptGet(struct o_1014d590_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    uintptr_t iVar2;
    iVar2 = ((int16_t)param_1->f_8->f_4c) + (-1);
    cVar1 = (XI_AT(-16) SendReqPost_get(1, iVar2, 0xffffffff, in_eax, &pnx_callee_ecx));
    if (cVar1 == '\0')
    {
        param_1->f_14 = 0x13;
        return;
    }
    param_1->f_8->f_5d = (uint8_t)1;
    param_1->f_18 = iVar2;
    param_1->f_1c = 300;
    param_1->f_14 = 0xb;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseAcceptGet(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkPost_PhaseAcceptGet((struct o_1014d590_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
