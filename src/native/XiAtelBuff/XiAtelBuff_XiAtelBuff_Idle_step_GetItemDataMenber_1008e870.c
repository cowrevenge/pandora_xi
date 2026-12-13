/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_1008e870.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_100936c0.h"

void XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber(struct XiAtelBuff *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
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
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)((uint16_t)eax);
                t2 = machine_edx;
                if (t1 != 0u)
                {
                    eax = t1;
                    edx = t2;
                    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (5432));
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    (XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(XI_PTRP(struct XiAtelBuff *, self), t3, t3, (uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx), 0u);
                    t4 = ((self->field_0x12c) & 0xffffff00u) | ((self->field_0x12c) & 0x7fu);
                    self->field_0x12c = (uint32_t)(t4);
;
                }
            }
        }
    }
    return;
}
