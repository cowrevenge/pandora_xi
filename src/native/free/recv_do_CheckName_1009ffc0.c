/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ffc0 */
#define XI_TYPED
#include "recv_do_CheckName_1009ffc0.h"
#include "XiAtelBuff_CheckName_1008b270.h"
#include "XiEvent_StepTimedMessage_shared_step_10087df0.h"

uintptr_t recv_do_CheckName(uintptr_t arg1, struct x_menu_conf1 *arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&g_10480af0);
L_1009ffd0:;
    if ((*((uintptr_t *)esi)) != 0)
    {
        ecx = *((uintptr_t *)esi);
        if (!(((uint32_t)((struct o_10014390_v863 *)ecx)->f_120 >> 9u) & 1u))
        {
            eax = (uint32_t)((struct o_10014390_v863 *)ecx)->f_120 >> 9u;
        }
        else
        {
            eax = (uint32_t)((struct o_10014390_v863 *)ecx)->f_120 >> 9u;
            if (((uint32_t)((struct o_10014390_v863 *)ecx)->f_78 & 0xff000000u) == 0u)
            {
                *out_edx = edx;
                t1 = (XI_AT(-24) XiAtelBuff_CheckName((struct o_1008b270_0 *)ecx, arg1, 0u, 0u, 0u, reg_eax, reg_ebp, reg_edi, (*out_edx), reg_esi, out_edx));
                t2 = (*out_edx);
                if (t1 == 0)
                {
                    eax = t1;
                    edx = t2;
                }
                else
                {
                    eax = t1;
                    edx = t2;
                    *out_edx = edx;
                    t3 = (uint32_t)XiEvent_StepTimedMessage_shared_step((struct o_10087df0_0 *)(*((uintptr_t *)esi)), arg2, eax);
                    t4 = (*out_edx);
                    eax = t3;
                    edx = t4;
                }
            }
        }
    }
    if ((uintptr_t)(((uintptr_t *)esi) + (1)) < (uintptr_t)(&g_10482ef0))
    {
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        goto L_1009ffd0;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_do_CheckName(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) recv_do_CheckName((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
