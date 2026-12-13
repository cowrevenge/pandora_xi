/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102073f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_OnCreate_102073f0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"

void YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_OnCreate(struct YkWndItemCtrlPlnt *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))))((uint32_t)(uintptr_t)(self));
    t3 = machine_edx;
    if (t2 == 9u)
    {
        eax = t2;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e6cu));
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e30u));
    }
    self->field_0xc = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0u, 3u, 0x12u, 0u);
    t5 = machine_edx;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    t7 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t10 = (myroom_has_no_located_furniture(eax, ecx, edx, &pnx_callee_eax), 0u);
        t11 = in_ecx;
        t12 = machine_edx;
        if ((uint8_t)t10 == 0u)
        {
            eax = t10;
            edx = t12;
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t13 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1860u)(0x3du);
            t14 = machine_edx;
            eax = t13;
            edx = t14;
        }
    }
    *out_edx = edx;
    return;
}
