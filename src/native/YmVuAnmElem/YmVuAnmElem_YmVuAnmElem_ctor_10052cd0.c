/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052cd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmVuAnmElem_YmVuAnmElem_ctor_10052cd0.h"
#include "CMoElem_Constructor_10044890.h"
#include "DynVB_Constructor_10043df0.h"

void YmVuAnmElem_YmVuAnmElem_ctor(struct o_10052cd0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = ((XI_AT(-12) CMoElem_Constructor((struct o_10044890_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (struct o_10035940_v52 *)c_1032b238;
    param_1->f_198 = 0u;
    param_1->f_1d4 = 0u;
    param_1->f_1da_2 = (uint16_t)0u;
    *out_edx = edx;
    DynVB_Constructor((struct o_10043df0_0 *)(((unsigned char *)param_1 + XI_BY(0x1dd, 0x3b9))), out_edx);
    t3 = (*out_edx);
    edx = t3;
    param_1->f_0 = (struct o_10035940_v52 *)c_1032ac10;
    param_1->f_176_2 = (uint16_t)0x231u;
    param_1->f_1dc = (uint8_t)0u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_YmVuAnmElem_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmVuAnmElem_YmVuAnmElem_ctor((struct o_10052cd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
