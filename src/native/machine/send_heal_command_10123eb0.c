/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123eb0 */
#define XI_TYPED
#include "send_heal_command_10123eb0.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t send_heal_command_10123eb0(uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_10084370_0 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((struct o_10084370_0 *)(XI_AT(-4) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx)));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        if (((struct o_10084370_0 *)eax)->f_70 == 0)
        {
            eax = (uintptr_t)((struct o_10084370_0 *)eax)->f_70;
        }
        else
        {
            eax = (uintptr_t)((struct o_10084370_0 *)eax)->f_70;
            if (((struct o_10084370_v0 *)eax)->f_170 != 0x21u)
            {
                *out_edx = edx;
                t4 = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&g_1036e3a4), (uintptr_t)0u);
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_heal_command_10123eb0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) send_heal_command_10123eb0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
