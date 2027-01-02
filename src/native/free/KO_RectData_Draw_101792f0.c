/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101792f0 */
#define XI_TYPED
#include "KO_RectData_Draw_101792f0.h"
#include "ParseZoneMeshData_1016fcd0.h"

uint32_t KO_RectData_Draw(uintptr_t param_1, struct o_10001520_v178 *param_2, struct o_101792f0_2 *param_3, uintptr_t param_4, uint32_t param_5, struct o_10003710_v59 *param_6, uint32_t in_eax, uintptr_t in_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_1003ad40_2 *t1;
    if (((struct o_101792f0_0 *)param_1)->f_54 == 0u)
    {
        edx = ((struct o_101792f0_0 *)param_1)->f_54;
        eax = param_1 + 0x60u;
    }
    else
    {
        edx = ((struct o_101792f0_0 *)param_1)->f_54;
        eax = (uintptr_t)(&((struct o_101792f0_0 *)param_1)->a_60[(int32_t)(((struct o_101792f0_0 *)param_1)->f_38)]);
    }
    t1 = ((struct o_101792f0_v9 *)eax)->a_0[0].f_58;
    (XI_AT(-64) ParseZoneMeshData(0u, (void *)(&((struct o_101792f0_v9 *)eax)->a_0[0].p_44), (uintptr_t)t1, (struct o_100013c0_t3 *)param_2, (struct o_1016fcd0_4 *)param_3, 0u, reg_ebp, reg_ebx, reg_edi, (uintptr_t)param_2, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, param_4, (uintptr_t)param_6, edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_RectData_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8) KO_RectData_Draw((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (struct o_101792f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10003710_v59 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))
