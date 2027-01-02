/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232ae0 */
#define XI_TYPED
#include "MenuPanelsSubD_do_EnableDrawScroll_10232ae0.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"
#include "recv_do_gcZoneSendQueSearch_10098fe0.h"

uintptr_t MenuPanelsSubD_do_EnableDrawScroll(void *self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
            t1 = (MenuPanelsSubD_test_global_indirect(&pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (uintptr_t)((void *)(*out_ecx));
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            *out_eax = arg1;
            *out_edx = edx;
            t4 = recv_do_gcZoneSendQueSearch(((void *)(*out_ecx)), 2u, arg1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            t5 = (*out_edx);
            t6 = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
            *((uintptr_t *)&g_10668c78.a_0[0].p_264) = 0u;
            if (t6 == 0)
            {
                eax = t4;
                edx = t5;
            }
            else
            {
                eax = t4;
                ecx = t6;
                edx = t5;
                if (((struct o_1022f370_v1 *)ecx)->f_64 == 1u)
                {
                    *out_eax = (uint32_t)eax;
                    *out_edx = edx;
                    t7 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)ecx, (*out_eax), out_ecx, out_edx);
                    t8 = (*out_edx);
                    t9 = (XI_AT(-4) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_258)), t8, reg_esi, reg_esi, out_edx, &pnx_callee_esi, (*out_eax)));
                    t10 = (*out_edx);
                    ((struct o_1022f370_v1 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_258)))->f_64 = 0u;
                    eax = t9;
                    edx = t10;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_EnableDrawScroll(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) MenuPanelsSubD_do_EnableDrawScroll((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
