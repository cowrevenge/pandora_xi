/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8719.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToSurface_EndScene_102e8719.h"

uint32_t CD3DXRenderToSurface_EndScene(uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))) + (140))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))), (uint32_t)(uintptr_t)(t1));
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
        {
            edx = t2;
        }
        else
        {
            t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
            t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))) + (112))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))), 1u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))));
            t10 = (*out_edx);
            edx = t10;
        }
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11));
        t14 = (*out_edx);
        t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        *out_edx = t14;
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15));
        t17 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u)
        {
            edx = t17;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            edx = t17;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t18 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
            edx = t18;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t19 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
            edx = t19;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t20 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
            edx = t20;
        }
        eax = 0u;
    }
    else
    {
        eax = 0x80004005u;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
