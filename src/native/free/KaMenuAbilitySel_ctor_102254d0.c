/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102254d0 */
#define XI_TYPED
#include "KaMenuAbilitySel_ctor_102254d0.h"
#include "KaListBox_ctor_102217c0.h"

void KaMenuAbilitySel_ctor(struct o_102254d0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edx = param_2;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t edx;
    uintptr_t t1;
    reg_edx = param_2;
    ((XI_AT(-8) KaListBox_ctor((struct o_102217c0_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = reg_edx;
    edx = t1;
    param_1->f_64 = 0;
    param_1->f_68 = 0;
    param_1->f_6c = 0u;
    param_1->f_70 = 0u;
    param_1->f_0 = (struct o_100013c0_v172 *)c_1033c118;
    g_10666eac.f_0_4 = 0u;
    g_10667034.f_0_4 = 0xffffffffu;
    g_10666eb0 = 0u;
    g_10667038 = 0xffffffffu;
    g_10666eb4 = 0u;
    g_1066703c = 0xffffffffu;
    g_10667034.a_0_2[0].f_0 = (uint8_t)0u;
    ((struct o_10667035 *)&g_10667034.a_0_2[0].p_1)->a_0[0].f_0 = (uint8_t)0u;
    g_10666eb8 = 0u;
    g_10667040 = 0xffffffffu;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaMenuAbilitySel_ctor((struct o_102254d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
