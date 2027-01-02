/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d590 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseAcceptGet_1014d590.h"
#include "SendReqPost_get_100f7e70.h"

void CTkPost_PhaseAcceptGet(struct o_1014d590_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = ((uint32_t)((int16_t)((struct o_1022eee0_v462 *)param_1->a_0[0].f_8_4)->f_4c_2)) - 1u;
    t2 = param_1->a_0[0].f_8_4;
    t3 = SendReqPost_get(1u, t1, 0xffffffffu, t2, out_ecx);
    eax = t3;
    edi = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1014d5c8;
    }
    ((struct o_1022eee0_v462 *)param_1->a_0[0].f_8_4)->f_5d = (uint8_t)1u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = edi;
    param_1->a_0[0].f_1c_4 = 0x12cu;
    param_1->a_0[0].f_14_4 = 0xbu;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
L_1014d5c8:;
    param_1->a_0[0].f_14_4 = 0x13u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseAcceptGet(a0, a1, a2, a3, a4, a5) CTkPost_PhaseAcceptGet((struct o_1014d590_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
