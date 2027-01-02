/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f370 */
#define XI_TYPED
#include "MenuPanelsSubD_do_do_InitRect_1022f370.h"
#include "KaListBox_KaListBox_do_InitRect_10230d00.h"
#include "KaListBox_KaListBox_do_roe_get_timed_record_id_10230bd0.h"

uint32_t MenuPanelsSubD_do_do_InitRect(uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_258)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
        edx = in_edx;
        goto L_1022f3b2;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
    if (((struct o_1022f370_v1 *)eax)->a_68[0] == 2u)
    {
        edx = ((struct o_1022f370_v1 *)eax)->f_30;
        goto L_1022f39f;
    }
    ecx = (uint32_t)((struct o_1022f370_v1 *)eax)->a_68[0] - 2u;
    edx = ((struct o_1022f370_v1 *)eax)->f_30;
    if (ecx != 2u)
    {
        goto L_1022f3b2;
    }
    ((struct o_1022f370_v1 *)eax)->f_8f = (uint8_t)0u;
    *out_edx = edx;
    t1 = ((XI_AT(-8) KaListBox_KaListBox_do_InitRect((struct o_10230d00_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_258)), edx, eax, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_1022f39f:;
    ((struct o_1022f370_v1 *)eax)->f_8e = (uint8_t)0u;
    *out_edx = edx;
    t3 = ((XI_AT(-8) KaListBox_KaListBox_do_roe_get_timed_record_id((struct o_10230bd0_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_258)), edx, eax, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1022f3b2:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_do_InitRect(a0, a1, a2) (XI_SP(a1) MenuPanelsSubD_do_do_InitRect((a0), (uintptr_t *)(uintptr_t)(a2)))
