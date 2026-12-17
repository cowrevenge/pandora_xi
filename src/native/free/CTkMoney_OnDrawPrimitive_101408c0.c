/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101408c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoney_OnDrawPrimitive_101408c0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"

void CTkMoney_OnDrawPrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkInspect_fn_100eb490(0u, 0u, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        t4 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0x1fu);
        t5 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 0x67u);
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        *out_eax = t6;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = CTkMoney_DrawMoneyStringRA(t6, t5, t4, 1u, eax, 0u, 0u, ecx, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return;
}
