/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e870 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_1008e870.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_100936c0.h"

uintptr_t XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber(struct o_1008e870_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1008e870_v25 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if ((((uint32_t)self->a_0[2].f_30_4 >> 8u) & 2u) != 0u)
    {
        eax = self->a_0[2].f_30_4;
        if (((int8_t)self->a_0[2].f_3c_1) < 0)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[2].f_3c_1;
            if (((uint16_t)(self->f_210_2 + 0x7000u)) != 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)(self->f_210_2 + 0x7000u));
                *out_edx = in_edx;
                t1 = ((struct o_1008e870_v25 *)(XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, (uint16_t)((uint32_t)eax), reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t2 = (*out_edx);
                if (t1 != 0)
                {
                    eax = (uintptr_t)t1;
                    edx = t2;
                    t3 = ((struct o_1008e870_v25 *)eax)->f_1538;
                    ((XI_AT(-12) XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step((uintptr_t)self, (struct o_10001520_v178 *)t3, t3, &pnx_callee_eax, &reg_ecx)), (uint32_t)pnx_callee_eax);
                    t4 = ((uint32_t)self->a_0[2].f_3c_4 & 0xffffff00u) | ((uint32_t)self->a_0[2].f_3c_4 & 0x7fu);
                    self->a_0[2].f_3c_4 = t4;
                }
            }
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber((struct o_1008e870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
