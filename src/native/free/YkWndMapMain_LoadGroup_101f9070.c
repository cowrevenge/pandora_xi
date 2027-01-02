/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9070 */
#define XI_TYPED
#include "YkWndMapMain_LoadGroup_101f9070.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "gcMapGroup_100f06c0.h"

uintptr_t YkWndMapMain_LoadGroup(uintptr_t self, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((struct o_101f9070_0 *)self)->f_a45 == 0u)
    {
        if (g_105781f8 == 0)
        {
            ecx = self;
        }
        else
        {
            eax = g_105781f8;
            KaHelpMes_SetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 4u, &pnx_callee_eax, &reg_edx);
            t1 = eax + 0x20u;
            ecx = t1;
        }
        t2 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_6e_2;
        t3 = (uint32_t)((int16_t)((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_6c_2);
        (gcMapGroup(t3, t2, (uintptr_t)c_101f7ec0, reg_eax, &pnx_callee_eax, out_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
        ((struct o_101f9070_0 *)self)->f_a45 = (uint8_t)1u;
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_LoadGroup(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndMapMain_LoadGroup((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
