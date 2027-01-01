/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134d70 */
#define XI_TYPED
#include "EquipSourceSelectMenu_global_state_small_10134d70.h"
#include "FFwFontSubA_logic_small_10135e50.h"

uint32_t EquipSourceSelectMenu_global_state_small(uint32_t param, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (param == 0u)
    {
        eax = param;
        edx = in_edx;
    }
    else
    {
        if (g_105781bc == 0)
        {
            eax = param;
            edx = in_edx;
        }
        else
        {
            ecx = g_105781bc;
            {
                *out_edx = in_edx;
                FFwFontSubA_logic_small(ecx, 0u, param, out_ecx, out_edx);
                t1 = 0u;
            }
            t2 = (uint32_t)(*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSourceSelectMenu_global_state_small(a0, a1, a2, a3) EquipSourceSelectMenu_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
