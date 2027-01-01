/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ddf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MD5Final_100ddf60.h"
#include "MD5Final_shared_step_100de010.h"
#include "MD5Update_100ddec0.h"

uint32_t MD5Final(uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) >> 3u & 0x3fu) < 56)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1)) >> 3u & 0x3fu;
        ecx = 0x38u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1)) >> 3u & 0x3fu;
        ecx = 0x78u;
    }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ecx - eax));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10361388u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    MD5Update(arg1, 0x10361388u, ecx - eax, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), out_edx);
    eax = arg1 + 0x1au;
    esi = 0u;
L_100ddfa1: ;
    t2 = ((xi_ld8(XI_PTR(unsigned char *, eax + 1u)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax - 1u))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax - 2u));
    t3 = xi_ld8(XI_PTR(unsigned char *, eax - 2u));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u), (uint32_t)(t2));
    if (esi + 1u < 0xeu)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_100ddfa1;
    }
    ecx = t3;
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1 + 8u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    MD5Final_shared_step((pnx_sp0_src - 0x54u), arg1 + 8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)));
    t4 = (*out_edx);
    eax = arg1 + 0xau;
    ecx = arg1 + 0x59u;
    edx = t4;
    esi = 4u;
L_100ddfe5: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax - 2u));
    xi_st8(XI_PTR(unsigned char *, ecx - 1u), (uint8_t)((uint8_t)t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t6));
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)t7));
    t8 = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)((uint8_t)t8));
    if (esi != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = ((edx | t5 | t6 | t7) & 0xffffff00u) | t8;
        esi = esi - 1u;
        goto L_100ddfe5;
    }
    eax = eax + 4u;
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    return eax;
}
