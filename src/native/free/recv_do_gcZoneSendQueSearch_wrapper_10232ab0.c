/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232ab0 */
#define XI_TYPED
#include "recv_do_gcZoneSendQueSearch_wrapper_10232ab0.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"
#include "recv_do_gcZoneSendQueSearch_10098fe0.h"

uint32_t recv_do_gcZoneSendQueSearch_wrapper(void *self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = (MenuPanelsSubD_test_global_indirect(&pnx_callee_eax), pnx_callee_eax);
        t2 = (uintptr_t)((void *)(*out_ecx));
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = (uint32_t)t1;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            *out_edx = edx;
            t4 = recv_do_gcZoneSendQueSearch(((void *)(*out_ecx)), 1u, arg1, edx, &pnx_callee_eax, out_ecx, out_edx);
            t5 = (*out_edx);
            *((uintptr_t *)&g_10668c78.a_0[0].p_264) = 0u;
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_do_gcZoneSendQueSearch_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) recv_do_gcZoneSendQueSearch_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
