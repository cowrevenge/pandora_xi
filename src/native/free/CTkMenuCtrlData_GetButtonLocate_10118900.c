/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118900 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

uintptr_t CTkMenuCtrlData_GetButtonLocate(struct o_10118900_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (uintptr_t)(XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, arg2, eax, edi, edx, 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        if (((struct o_10118900_v12 *)eax)->f_3a != self->f_4c)
        {
            ecx = (uint32_t)((int16_t)((struct o_10118900_v12 *)eax)->f_2a);
            edx = (uint32_t)((int16_t)((struct o_10118900_v12 *)eax)->f_2c);
            edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_10118900_v12 *)eax)->f_3a;
        }
        else
        {
            ecx = (uint32_t)((int16_t)((struct o_10118900_v12 *)eax)->f_2a);
            edx = (uint32_t)((int16_t)((struct o_10118900_v12 *)eax)->f_2c);
            edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_10118900_v12 *)eax)->f_3a;
            if (self->f_63 != 0u)
            {
                ebx = ((uint32_t)in_ebx & 0xffffff00u) | self->f_63;
                if (((uint8_t)arg3) != 0u)
                {
                    ebx = (ebx & 0xffffff00u) | ((uint8_t)arg3);
                    if (((struct o_10118900_v12 *)eax)->f_10 == 5u)
                    {
                        ecx = ecx + 1u;
                        edx = (uint32_t)edx + 1u;
                    }
                    else
                    {
                        if (((uint8_t)arg4) == 0u)
                        {
                            ecx = ecx - 1u;
                            edx = (uint32_t)edx - 1u;
                        }
                        else
                        {
                            ecx = ecx - 1u;
                            edx = (uint32_t)edx - 1u;
                            if (((int16_t)self->f_5e) > 0)
                            {
                                ecx = ecx + 2u;
                                edx = (uint32_t)edx + 2u;
                            }
                        }
                    }
                }
            }
        }
        ((struct o_1003e450_2 *)arg1)->f_0 = (uint16_t)((uint16_t)ecx);
        ((struct o_1003e450_2 *)arg1)->f_2 = (uint16_t)((uint16_t)edx);
        ((struct o_1003e450_2 *)arg1)->f_4 = (uint16_t)((uint16_t)(((uint16_t)ecx) + ((struct o_10118900_v12 *)eax)->f_2e));
        ((struct o_1003e450_2 *)arg1)->f_6 = (uint16_t)((uint16_t)(((uint16_t)edx) + ((struct o_10118900_v12 *)eax)->f_30));
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetButtonLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))))
