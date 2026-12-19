/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bcdd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEventInit_100bcdd0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "XiEvent_XiEvent_exec_prog_if_running_100bccd0.h"

void XiEvent_XiEventInit(unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (320), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (336), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (340), (uint32_t)(0u));
        t19 = xi_ld32(self + (608));
        xi_st32(XI_PTR(unsigned char *, t19) + (344), (uint32_t)(0u));
        ecx = t19;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (320), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (332), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (20));
        t6 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (336), (uint32_t)(t5));
        t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (24));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (340), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, t6) + (28));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (344), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, t6) + (32));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (348), (uint32_t)(t9));
        t10 = xi_ld32(self + (608));
        d11 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (156));
        xi_stf32(XI_PTR(unsigned char *, t10) + (364), (float)((float)d11));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (160)) == 0u)
        {
            eax = xi_ld16(self + (2));
        }
        else
        {
            eax = xi_ld16(self + (2));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (160));
            edx = t10;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            t12 = CYyObject_IsKindOf(XI_CAST(unsigned char *, ecx), 0x10330ebcu, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
            if ((uint8_t)t12 == 0u)
            {
                eax = t12;
            }
            else
            {
                t13 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (300)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (300)) >> 8u & 0xfcu) << 8u;
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (300), (uint32_t)(t13));
                t14 = xi_ld16(self + (2));
                xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t14 * 4u))) + (328), (uint16_t)(0xffffu));
                eax = t14;
            }
        }
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (238)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (238));
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
            edx = xi_ld16(self + (2));
            goto L_100bcf2f;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (238));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        edx = xi_ld16(self + (2));
        if ((uint8_t)eax == 6u) goto L_100bcf2f;
        if ((uint8_t)eax == 7u) goto L_100bcf2f;
        if ((uint8_t)eax == 1u) goto L_100bcf2f;
        if ((uint8_t)eax == 2u) goto L_100bcf2f;
        if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (288)) & 4u) == 0u)
        {
            t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (368));
            xi_st32(XI_PTR(unsigned char *, ecx) + (372), (uint32_t)(t15));
        }
    }
L_100bcfe2: ;
    t20 = xi_ld32(self + (608));
    xi_st16(self + (580), (uint16_t)(0u));
    xi_st8(self + (602), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t20) + (354), (uint8_t)(0u));
    t21 = xi_ld32(self + (16));
    t22 = xi_ld32(self + (8));
    xi_st16(self + (548), (uint16_t)(0xffu));
    t23 = xi_ld16(self + (600));
    t24 = xi_ld16(XI_PTR(unsigned char *, t21) + (0));
    xi_st16(self + (38), (uint16_t)((uint16_t)t24));
    xi_st8(self + (58), (uint8_t)(0u));
    xi_st16(self + (36), (uint16_t)(0x80u));
    xi_st32(self + (64), (uint32_t)(t22));
    xi_st16(XI_PTRP(unsigned char *, self) + (598), (uint16_t)(xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t23 * 0x20u + 0x26u))));
    *out_eax = t23 << 5u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t25 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_exec_prog_if_running((struct XiEvent *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t22, &pnx_callee_eax, &pnx_callee_edx), 0u));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x26u), (uint16_t)(xi_ld16(self + (598))));
    if ((int16_t)xi_ld16(self + (12)) <= 0)
    {
        ecx = (uint32_t)(int16_t)xi_ld16(self + (12));
        goto L_100bd07d;
    }
    ecx = (uint32_t)(int16_t)xi_ld16(self + (12));
    eax = 0u;
    edx = xi_ld32(self + (20));
    edi = (XI_GLOBAL(uint32_t, 0x104886dcu));
L_100bd06c: ;
    if (xi_ld16(XI_PTR(unsigned char *, edx) + (0)) == edi) goto L_100bd0a1;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        goto L_100bd06c;
    }
L_100bd07d: ;
    if ((int32_t)ecx <= 0) goto L_100bd0d3;
    eax = 0u;
    edx = xi_ld32(self + (20));
L_100bd086: ;
    if (xi_ld16(XI_PTR(unsigned char *, edx) + (0)) == 0xfffeu) goto L_100bd0a1;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        goto L_100bd086;
    }
    xi_st8(self + (603), (uint8_t)(1u));
    return;
L_100bcf2f: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (368)) == 0x2fu) goto L_100bcf5c;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t16 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, ecx), 0xffu);
    t17 = (*out_ecx);
    if ((uint8_t)t16 != 0u)
    {
        ecx = t17;
        goto L_100bcf5c;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (368)) != 0x30u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        ecx = xi_ld16(self + (2));
        goto L_100bcf89;
    }
    ecx = xi_ld16(self + (2));
L_100bcf5c: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (238)) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        goto L_100bcf89;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (288)) & 4u) == 0u)
    {
        t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
        xi_st32(XI_PTR(unsigned char *, eax) + (372), (uint32_t)(t18));
        ecx = t18;
    }
    goto L_100bcfe2;
L_100bcf89: ;
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (288)) & 4u) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, eax) + (372), (uint32_t)(0u));
    }
    goto L_100bcfe2;
L_100bd0a1: ;
    t26 = xi_ld16(self + (600));
    t27 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + xi_ld32(self + (16))));
    xi_st8(self + (58), (uint8_t)((uint8_t)eax));
    t28 = xi_ld32(self + (8));
    xi_st16(self + (36), (uint16_t)(0x10u));
    xi_st32(self + (64), (uint32_t)(t28));
    xi_st16(self + (38), (uint16_t)((uint16_t)t27));
    xi_st16(XI_PTRP(unsigned char *, self) + (598), (uint16_t)(xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t26 * 0x20u + 0x26u))));
L_100bd0d3: ;
    xi_st8(self + (603), (uint8_t)(1u));
    return;
}
