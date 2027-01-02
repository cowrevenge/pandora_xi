/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100973b0 */
#define XI_TYPED
#include "XiAtelBuff_EventInitInvis_100973b0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uintptr_t XiAtelBuff_EventInitInvis(struct o_100973b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((param_1->f_120 >> 8u) & 2u) == 0u)
    {
        eax = param_1->f_120;
    }
    else
    {
        eax = param_1->f_120;
        t1 = menu_fulllog_fn_101cc4f0();
        eax = t1;
        if (eax != 0)
        {
            if (((((uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4) >> 8u) & 2u) != 0u)
            {
                eax = (uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4;
            }
            else
            {
                eax = (uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4;
                reg_eax = (uint32_t)eax;
                t2 = XI_CALL((uintptr_t)param_1->f_a0->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)param_1->f_a0, (uintptr_t)0u, 1u, (uintptr_t)0x80808080u);
                eax = t2;
            }
        }
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_EventInitInvis(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiAtelBuff_EventInitInvis((struct o_100973b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
