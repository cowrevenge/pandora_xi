/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008ee30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "XiEvent_RestoreActer_100bd5f0.h"
#include "operator_delete_10311bf0.h"

void XiAtelBuff_EventDelete(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int8_t)xi_ld8(self + (288)) >= 0)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (288));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (288));
        t1 = xi_ld32(self + (292)) & 0xfffdffffu;
        xi_st32(self + (292), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (uint32_t)(uintptr_t)(XiAtelBuff_MotionSetChg((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = xi_ld32(self + (292)) & 0x1fffffffu;
        t3 = xi_ld32(self + (212));
        xi_st32(self + (292), (uint32_t)(t2));
        if (t3 != 0u)
        {
            eax = t3;
            edx = t2;
            if ((int32_t)xi_ld32(self + (312)) < 0)
            {
                t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (608))) + (320));
                t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (608));
                xi_st32(self + (4), (uint32_t)(t4));
                t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (324));
                xi_st32(self + (8), (uint32_t)(t6));
                t7 = xi_ld32(XI_PTR(unsigned char *, t5) + (328));
                xi_st32(self + (12), (uint32_t)(t7));
                t8 = xi_ld32(XI_PTR(unsigned char *, t5) + (320));
                xi_st32(self + (36), (uint32_t)(t8));
                t9 = xi_ld32(XI_PTR(unsigned char *, t5) + (324));
                xi_st32(self + (40), (uint32_t)(t9));
                t10 = xi_ld32(XI_PTR(unsigned char *, t5) + (328));
                xi_st32(self + (44), (uint32_t)(t10));
                t11 = xi_ld32(XI_PTR(unsigned char *, t5) + (336));
                xi_st32(self + (20), (uint32_t)(t11));
                t12 = xi_ld32(XI_PTR(unsigned char *, t5) + (340));
                xi_st32(self + (24), (uint32_t)(t12));
                t13 = xi_ld32(XI_PTR(unsigned char *, t5) + (344));
                xi_st32(self + (28), (uint32_t)(t13));
                t14 = xi_ld32(XI_PTR(unsigned char *, t5) + (336));
                xi_st32(self + (52), (uint32_t)(t14));
                t15 = xi_ld32(XI_PTR(unsigned char *, t5) + (340));
                xi_st32(self + (56), (uint32_t)(t15));
                t16 = xi_ld32(XI_PTR(unsigned char *, t5) + (344));
                xi_st32(self + (60), (uint32_t)(t16));
                t17 = xi_ld32(self + (288));
                t18 = ((t17 >> 0x11u << 0xeu ^ t17) & 0x4000u) ^ t17;
                xi_st32(self + (288), (uint32_t)(t18));
                eax = t17;
                edx = t16;
            }
            if (xi_ld32(self + (212)) != 0u)
            {
                edi = xi_ld32(self + (212));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x8u;
                t19 = (XiEvent_RestoreActer(XI_CAST(unsigned char *, edi), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                *out_eax = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            }
            xi_st32(self + (212), (uint32_t)(0u));
        }
        t22 = xi_ld32(self + (288)) & 0xfffffe7fu;
        xi_st32(self + (288), (uint32_t)(t22));
        eax = t22;
    }
    return;
}
