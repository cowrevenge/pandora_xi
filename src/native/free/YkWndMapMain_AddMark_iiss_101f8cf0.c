/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8cf0 */
#define XI_TYPED
#include "YkWndMapMain_AddMark_iiss_101f8cf0.h"
#include "YkWndMapMain_SetKind_101fad70.h"

void YkWndMapMain_AddMark_iiss(struct o_101f8cf0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_edx, uint32_t in_edi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    t1 = ((uint32_t)param_2 * 0xau) + (uint32_t)param_3;
    param_1->a_6d4[(int32_t)t1].f_0_2 = (uint16_t)((uint16_t)param_4);
    param_1->a_6d4[(int32_t)t1].f_2 = (uint16_t)((uint16_t)param_5);
    param_1->a_6d4[(int32_t)t1].f_14 = (uint8_t)1u;
    t2 = param_1->a_174[(int32_t)t1].f_0;
    param_1->a_174[(int32_t)t1].f_0 = (uint8_t)((uint8_t)(t2 | 0x80u));
    param_1->a_174[(int32_t)t1].f_6 = (uint16_t)((uint16_t)param_4);
    param_1->a_174[(int32_t)t1].f_8 = (uint16_t)((uint16_t)param_5);
    param_1->f_a44 = (uint8_t)1u;
    reg_edi = (in_edi & 0xffff0000u) | ((uint16_t)param_5);
    (YkWndMapMain_SetKind((struct o_101fad70_0 *)param_1, 0u, (uintptr_t)(&param_1->a_6d4[(int32_t)t1]), (uintptr_t)(&param_1->a_174[(int32_t)t1]), &pnx_callee_eax, out_edx), pnx_callee_eax);
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_AddMark_iiss(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkWndMapMain_AddMark_iiss((struct o_101f8cf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (a8))
