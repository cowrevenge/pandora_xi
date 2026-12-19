/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100401c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuLineProgElem_OnDraw_100401c0.h"
#include "YmElem_GetRgbInt_1003fcf0.h"

void YmVuLineProgElem_OnDraw(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld16(self + (50)) & 0x8080u) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        xi_st16(self + (50), (uint16_t)(xi_ld16(self + (50)) & 0x7f7fu));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YmElem_GetRgbInt((uint32_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t1) + (4)) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((YmElem_GetRgbInt((uint32_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t4 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t3) + (4)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
                edx = t4;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (uint32_t)(uintptr_t)((YmElem_GetRgbInt((uint32_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t9 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, t8) + (4), (uint32_t)(0u));
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
