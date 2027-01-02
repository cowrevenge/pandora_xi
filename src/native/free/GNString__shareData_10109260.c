/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109260 */
#define XI_TYPED
#include "GNString__shareData_10109260.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_set__rec_const_10109100.h"

uintptr_t GNString__shareData(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10109260_v1 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self != arg1)
    {
        if (((struct o_10109260_0 *)self)->f_4 != 0)
        {
            eax = (uintptr_t)((struct o_10109260_0 *)self)->f_4;
            ((struct o_10109260_v1 *)eax)->f_2 = (uint16_t)((uint16_t)(((struct o_10109260_v1 *)eax)->f_2 - 1u));
            if (((struct o_10109260_0 *)self)->f_4->f_2 != 0u)
            {
                edx = in_edx;
            }
            else
            {
                edi = ((struct o_10109260_0 *)self)->f_4;
                if (edi == 0)
                {
                    edx = in_edx;
                }
                else
                {
                    t1 = edi->f_4;
                    *out_eax = t1;
                    *out_ecx = self;
                    *out_edx = in_edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t2 = (XI_AT(-20) GNHeap_free_filled(0u, t1, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t3 = (*out_ecx);
                    t4 = (*out_edx);
                    *out_edx = t4;
                    {
                        pnx_callee_eax = (*out_eax);
                        t5 = (XI_AT(-24) GNHeap_free_filled(0u, (uintptr_t)edi, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
            GNString_set__rec_const((struct o_1000d400_0 *)self, (*out_eax));
        }
        if (((struct o_10109260_1 *)arg1)->f_4 != 0)
        {
            eax = (uintptr_t)((struct o_10109260_1 *)arg1)->f_4;
            ((struct o_10109260_0 *)self)->f_4 = (struct o_10109260_v1 *)((struct o_10023bd0_v525 *)eax);
            ((struct o_10023bd0_v525 *)eax)->f_2 = (uint16_t)((uint16_t)(((struct o_10023bd0_v525 *)eax)->f_2 + 1u));
        }
    }
    return self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString__shareData(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) GNString__shareData((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
