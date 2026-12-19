/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CalcMove_do_IsState5_1008b060.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"

void CalcMove_do_IsState5(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld32(self + (288)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(self + (288));
        edx = in_edx;
        goto L_1008b0f9;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CalcMove_fn_10095680((struct CalcMove *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xffu));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1008b0f9;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(CalcMove_fn_100956a0((struct CalcMove *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xffu));
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1008b0f9;
    }
    eax = t3;
    edx = t4;
    if (xi_ld8(self + (445)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (445));
        goto L_1008b0f9;
    }
    if ((int32_t)(arg1 - arg2 & 0xfffu) >= 2048) goto L_1008b0d3;
    if ((int32_t)(arg1 - arg2 & 0xfffu) <= 512)
    {
        eax = arg1 - arg2 & 0xfffu;
        edx = arg1;
        goto L_1008b0f9;
    }
    t5 = xi_ld32(self + (160));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    *out_edx = arg1;
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t5), 0x306c7440u, (uint32_t)(uintptr_t)(t5), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_1008b0d3: ;
    if ((int32_t)(arg2 - arg1 & 0xfffu) <= 512)
    {
        eax = arg1 - arg2 & 0xfffu;
        edx = arg1;
    }
    else
    {
        t9 = xi_ld32(self + (160));
        *out_eax = arg1 - arg2 & 0xfffu;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), 0x30727440u, (uint32_t)(uintptr_t)(t9), 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
L_1008b0f9: ;
    *out_edx = edx;
    return;
}
