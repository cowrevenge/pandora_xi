/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_CTkTrade_OnZoneChange_10151b70.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

void CTkTrade_CTkTrade_OnZoneChange(struct CTkTrade *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if ((self->field_0x70) != 0u)
        {
            eax = (self->field_0x70);
            goto L_10151b89;
        }
        if ((self->field_0x78) == 0u)
        {
            eax = (self->field_0x78);
            edx = in_edx;
            goto L_10151bae;
        }
        eax = (self->field_0x78);
L_10151b89: ;
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = CTkTrade_TradeCancel(XI_PTRP(unsigned char *, self), eax, &pnx_callee_eax);
        t2 = machine_edx;
        *out_edx = t2;
        t3 = CTkTrade_RequestExitTradeMode(edx, edx, &pnx_callee_edx);
        t4 = machine_edx;
        self->field_0x74 = (uint32_t)(0u);
;
        self->field_0x78 = (uint32_t)(0u);
;
        self->field_0x9c = (uint8_t)(0u);
;
        eax = t3;
        edx = t4;
    }
L_10151bae: ;
    *out_edx = edx;
    return;
}
