/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_ChangeMediaTypeHelper_10264a60.h"

uint32_t CDynamicOutputPin_ChangeMediaTypeHelper(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        ecx = 0u;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    t1 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-28)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (16))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
    t4 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
    }
    else
    {
        edx = t4;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
        *out_eax = xi_ld32(self + (0));
        t5 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
        if ((int32_t)t6 < 0)
        {
            eax = t6;
        }
        else
        {
            if (xi_ld32(self + (156)) == 0u) goto L_10264b24;
            eax = xi_ld32(self + (156));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))));
            t7 = (*out_edx);
            if (0u)
            {
                edx = t7;
            }
            else
            {
                edx = t7;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
            }
            t8 = xi_ld32(self + (152));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
            *out_eax = t8;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8));
            if ((int32_t)t9 < 0)
            {
                eax = t9;
                goto L_10264b26;
            }
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            t10 = xi_ld32(self + (152));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t11 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (60))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))));
            t12 = (*out_ecx);
            if ((int32_t)t11 < 0)
            {
                eax = t11;
                goto L_10264b26;
            }
            ecx = t12;
            t13 = xi_ld32(self + (152));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
            *out_eax = t13;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t13));
            if ((int32_t)t14 < 0)
            {
                eax = t14;
                goto L_10264b26;
            }
            t15 = xi_ld32(self + (216));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
            t16 = xi_ld32(self + (152));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
            t17 = xi_ld32(self + (156));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
            *out_eax = t17;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (156))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (156))) + (0)))), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15));
            if ((int32_t)t18 < 0)
            {
                eax = t18;
                goto L_10264b26;
            }
L_10264b24: ;
            eax = 0u;
        }
    }
L_10264b26: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return eax;
    return eax;
}
