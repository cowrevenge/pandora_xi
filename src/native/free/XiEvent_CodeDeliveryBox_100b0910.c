/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0910 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeDeliveryBox_100b0910.h"
#include "CTkDelivery_CTkDelivery_CanEnterDeliveryBox_1012f100.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeDeliveryBox(struct o_100b0910_0 *self, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    double d10;
    double d3;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = self->f_20->a_1[self->f_256];
    if (t1 == 0u)
    {
        ecx = (uintptr_t)self->f_20;
        edx = t1;
        goto L_100b0962;
    }
    eax = t1;
    edx = t1;
    if (((uint32_t)eax) != 1u)
    {
        loc_4 = (uintptr_t)self;
        goto L_100b09fd;
    }
    eax = ((uint32_t)eax) - 1u;
    if (g_10578198 == 0)
    {
        loc_4 = (uintptr_t)self;
        goto L_100b09f6;
    }
    ecx = g_10578198;
    *out_eax = (uint32_t)eax;
    t2 = (XI_AT(-16) CTkDelivery_CTkDelivery_CanEnterDeliveryBox((struct o_1012f100_0 *)ecx, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, &reg_ecx, &reg_edx));
    if (((uint8_t)t2) != 1u)
    {
        loc_4 = (uintptr_t)self;
        goto L_100b09f6;
    }
    eax = t2;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)((uint8_t)((uint32_t)eax));
    return;
L_100b0962:;
    d3 = (double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + (self->f_258) * XI_BY(32, 36)));
    if (!(d3 < ((double)g_103295d8)))
    {
        eax = ((self->f_258 << 5u) & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((self->f_258 << 5u) & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            reg_ecx = (uintptr_t)self;
            t4 = ((XI_AT(-16) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
        }
        t5 = self->f_258;
        *(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + ((int32_t)t5) * XI_BY(32, 36)) = (float)((float)((double)((int32_t)t4)));
        eax = t4;
        ecx = t5 << 5u;
    }
    t6 = self->f_258;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t8 = self->f_258;
    d9 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + ((int32_t)t6) * XI_BY(32, 36)))) - ((double)((int32_t)t7)));
    *(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + ((int32_t)t8) * XI_BY(32, 36)) = (float)((float)d9);
    d10 = (double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + (self->f_258) * XI_BY(32, 36)));
    if (!(d10 < ((double)g_103295d8)))
    {
        loc_4 = t7;
    }
    else
    {
        loc_4 = t7;
        self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    }
L_100b09f6:;
    self->f_25a = (uint8_t)1u;
L_100b09fd:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeDeliveryBox(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_CodeDeliveryBox((struct o_100b0910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
