/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_1008e870.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_100936c0.h"

uint32_t XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber(struct XiAtelBuff *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (((self->field_0x120) >> 8u & 2u) != 0u)
    {
        eax = (self->field_0x120);
        if ((int8_t)(uintptr_t)(self->field_0x12c) < 0)
        {
            eax = (eax & 0xffffff00u) | (self->field_0x12c);
            if ((uint16_t)((self->field_0x210) + 0x7000u) != 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)((self->field_0x210) + 0x7000u);
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t2 = (*out_edx);
                if (t1 != 0u)
                {
                    eax = t1;
                    edx = t2;
                    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (5432));
                    pnx_esp = pnx_sp0_src - 0x4u;
                    (XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(XI_PTRP(struct XiAtelBuff *, self), t3, t3, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
                    t4 = ((self->field_0x12c) & 0xffffff00u) | ((self->field_0x12c) & 0x7fu);
                    self->field_0x12c = (uint32_t)(t4);
;
                }
            }
        }
    }
    return (uint32_t)(eax);
}
