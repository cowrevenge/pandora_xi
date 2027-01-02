/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044890 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoElem_Constructor_10044890.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "YmElem_fn_10055570_10055570.h"

void CMoElem_Constructor(struct o_10044890_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) YmElem_fn_10055570((struct o_10055570_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    OcclusionQuery_Init((struct o_1006c260_0 *)(((unsigned char *)param_1 + XI_BY(0x17f, 0x2fb))));
    t3 = (*out_edx);
    edx = t3;
    param_1->f_0 = (struct o_10035940_v52 *)c_1032b018;
    param_1->f_176_2 = (uint16_t)0x194u;
    param_1->f_164 = 0u;
    param_1->f_fc = 0u;
    param_1->f_100 = 0u;
    param_1->f_12c = 0u;
    param_1->f_130 = 0u;
    param_1->f_154 = 0u;
    param_1->f_158 = 0u;
    param_1->f_14c = 0u;
    param_1->f_150 = 0u;
    t4 = (uint32_t)g_1047bc6c + 1u;
    g_1047bc6c = t4;
    param_1->f_140 = 0u;
    param_1->f_144 = 0u;
    param_1->f_108 = 0u;
    param_1->f_54 = 0u;
    param_1->f_58 = 0u;
    param_1->f_5c = 0u;
    param_1->f_188 = 0u;
    param_1->f_18c = 0u;
    param_1->f_190 = 0u;
    param_1->f_138 = 0u;
    param_1->f_17a_1 = (uint8_t)0u;
    param_1->f_134 = 0x3f800000u;
    param_1->f_178_1 = (uint8_t)1u;
    param_1->f_187_1 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoElem_Constructor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CMoElem_Constructor((struct o_10044890_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
