/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229670 */
#define XI_TYPED
#include "KaMenuBuffInit_10229670.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaListBox_ctor_102217c0.h"

void KaMenuBuffInit(struct o_10229670_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) KaListBox_ctor((struct o_102217c0_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-8) KaBuffData_ctor((uintptr_t)(&param_1->a_64[0]), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    param_1->f_70 = 0xffffffffu;
    param_1->f_78 = 0u;
    param_1->f_7c = (uint16_t)0u;
    param_1->f_7e = (uint16_t)0u;
    param_1->f_80 = (uint16_t)0u;
    param_1->f_82 = (uint16_t)0u;
    param_1->f_88 = (uint8_t)0u;
    param_1->f_89 = (uint8_t)0u;
    param_1->f_8a = (uint8_t)0u;
    param_1->f_8b = (uint8_t)0u;
    param_1->f_8c = (uint8_t)0u;
    param_1->f_8e = (uint16_t)0u;
    param_1->f_0 = (uintptr_t)c_1033c418;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuffInit(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KaMenuBuffInit((struct o_10229670_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
