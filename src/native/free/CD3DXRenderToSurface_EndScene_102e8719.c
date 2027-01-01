/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8719.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToSurface_EndScene_102e8719.h"

uint32_t CD3DXRenderToSurface_EndScene(uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x30u)) != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))) + 0x8cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))), 0u, 1u, t1);
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) != 0u)
        {
            edx = t2;
        }
        else
        {
            t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu)) + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x30u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
            t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u)) + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))) + 0x70u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))), 0u, 6u, t9, t6, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 1u, t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
            t10 = (*out_edx);
            edx = t10;
        }
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))) + 0x7cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))), 0u, 3u, t13, t12, t11);
        t14 = (*out_edx);
        t15 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        *out_edx = t14;
        pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))) + 0xd8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))), 0u, 2u, t16, t15);
        t17 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) == 0u)
        {
            edx = t17;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
            edx = t17;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
            t18 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(0u));
            edx = t18;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
            t19 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x2cu), (uint32_t)(0u));
            edx = t19;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x30u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x30u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
            t20 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(0u));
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
}
