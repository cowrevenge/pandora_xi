/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d270 */
#define XI_TYPED
#include "cmd_mission_1007d270.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "mission_log_open_1022dbd0.h"
#include "mission_log_open_by_name_1022dc70.h"

void cmd_mission(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (g_10668378 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = g_10668378;
        if (g_1047d490 == 2u)
        {
            t3 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
            *out_eax = g_103551e0;
            *out_edx = t3;
            t4 = g_103551e0;
            t5 = mission_log_open_by_name(ecx, (struct o_100574a0_v143 *)t3, reg_ebx, out_ecx, out_edx);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = (uint32_t)g_1047d490 - 2u;
            *out_eax = eax;
            *out_edx = in_edx;
            mission_log_open((struct o_1022dbd0_0 *)ecx, 0u);
            t1 = 0u;
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103580f4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_mission(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) cmd_mission((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
