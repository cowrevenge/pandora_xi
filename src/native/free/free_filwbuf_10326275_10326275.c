/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326275.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_filwbuf_10326275_10326275.h"
#include "free_getbuf_10323b8a_10323b8a.h"
#include "free_read_103195e1_103195e1.h"

uint32_t free_filwbuf_10326275(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 0x83u) == 0u) goto L_10326355;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    if ((eax & 0x40u) != 0u) goto L_10326355;
    if ((eax & 2u) == 0u) goto L_1032629b;
    t1 = (eax & 0xffffff00u) | (uint8_t)(eax | 0x20u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t1));
L_10326355: ;
    return 0xffffu;
L_1032629b: ;
    t2 = (eax & 0xffffff00u) | (uint8_t)(eax | 1u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t2));
    if ((((eax & 0xffffff00u) | (uint8_t)(eax | 1u)) & 0x10cu) != 0u)
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t2;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (free_getbuf_10323b8a(arg1, edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        ecx = arg1;
        edx = t3;
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = free_read_103195e1(XI_CAST(unsigned char *, (*out_ecx)), t7, t6, t5, edi, edx, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t8));
    if (t8 == 0u)
    {
        eax = t8;
        goto L_10326344;
    }
    eax = t8;
    if (eax == 1u) goto L_10326344;
    if (eax == 0xffffffffu) goto L_10326344;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 0x82u) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xffffffffu)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            edi = 0x103d2c10u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            edi = (ecx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ecx >> 5u) * 4u));
            ecx = (ecx & 0x1fu) * 9u;
        }
        if ((xi_ld8(XI_PTR(unsigned char *, edi) + (4)) & 0x82u) == 0x82u)
        {
            t9 = (edx & 0xffff00ffu) | (uint8_t)(edx >> 8u | 0x20u) << 8u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t9));
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0x200u)
    {
        if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 8u) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
            if ((ecx >> 8u & 4u) == 0u)
            {
                xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x1000u));
            }
        }
    }
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(eax - 2u));
    t11 = xi_ld16(XI_PTR(unsigned char *, t10) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t10 + 2u));
    return t11;
L_10326344: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) | (-(eax != 0u) & 0x10u) + 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    goto L_10326355;
    return eax;
}
