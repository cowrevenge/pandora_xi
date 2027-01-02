/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100369f0 */
#define XI_TYPED
#include "CYySoundElem_Constructor_100369f0.h"
#include "CMoElem_Constructor_10044890.h"
#include "YmElem_YmElem_forward_to_YmGenerater_AddRef_v_10044aa0.h"
#include "YmSoundElem_YmSoundElem_link_into_list_10036980.h"

void CYySoundElem_Constructor(struct o_100369f0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = ((XI_AT(-12) CMoElem_Constructor((struct o_10044890_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (struct o_10035940_v52 *)c_1032a930;
    param_1->f_138 = 0u;
    param_1->f_1e0 = 0u;
    param_1->f_1c0 = 0u;
    param_1->f_1c4 = 0u;
    param_1->f_1c8 = 0u;
    param_1->f_1cc = 0u;
    param_1->f_1bc = (uint16_t)0u;
    param_1->f_198 = 0;
    *out_eax = eax;
    *out_edx = edx;
    t3 = YmElem_YmElem_forward_to_YmGenerater_AddRef_v((struct o_10044aa0_0 *)param_1, 0u, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    param_1->f_19c = 0u;
    param_1->f_108 = 0u;
    param_1->f_1e8 = (uint8_t)0u;
    param_1->f_1e9 = 0u;
    param_1->f_1e4 = 0x40400000u;
    *out_edx = edx;
    YmSoundElem_YmSoundElem_link_into_list((struct o_10036980_0 *)param_1);
    t5 = (*out_edx);
    edx = t5;
    param_1->f_176_2 = (uint16_t)0x1edu;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_Constructor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CYySoundElem_Constructor((struct o_100369f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
