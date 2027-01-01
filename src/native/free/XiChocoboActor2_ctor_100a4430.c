/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiChocoboActor2_ctor_100a4430.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "XiSkeletonActor_XiSkeletonActor_ctor_full_100d7240.h"

void XiChocoboActor2_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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

    XiSkeletonActor_XiSkeletonActor_ctor_full(XI_CAST(struct XiSkeletonActor *, param_1), param_2, param_3, param_4, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    t1 = (*out_ecx);
    ecx = t1;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032d710u));
    if (param_5 != 0u)
    {
        eax = param_5;
    }
    else
    {
        eax = param_3 + 0x250u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0cu)) == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        edx = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0cu));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        edx = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0cu));
        t2 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa10u));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa10u), (uint16_t)((uint16_t)(t2 | 1u)));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0cu), (uint8_t)((uint8_t)ecx));
    }
    t3 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa12u));
    if ((uint16_t)t3 == xi_ld16(XI_PTR(unsigned char *, eax + 2u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 2u));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 2u));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa12u), (uint16_t)((uint16_t)ecx));
        t4 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa0eu));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa0eu), (uint16_t)((uint16_t)(t4 | 1u)));
    }
    t5 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa14u));
    if ((uint16_t)t5 == xi_ld16(XI_PTR(unsigned char *, eax + 4u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 4u));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 4u));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa14u), (uint16_t)((uint16_t)ecx));
        t6 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0eu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0eu), (uint8_t)((uint8_t)(t6 | 2u)));
    }
    t7 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa16u));
    if ((uint16_t)t7 == xi_ld16(XI_PTR(unsigned char *, eax + 6u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 6u));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 6u));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa16u), (uint16_t)((uint16_t)ecx));
        t8 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0eu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0eu), (uint8_t)((uint8_t)(t8 | 4u)));
    }
    t9 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa18u));
    if ((uint16_t)t9 == xi_ld16(XI_PTR(unsigned char *, eax + 8u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 8u));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 8u));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa18u), (uint16_t)((uint16_t)ecx));
        t10 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0eu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0eu), (uint8_t)((uint8_t)(t10 | 8u)));
    }
    t11 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa1au));
    if ((uint16_t)t11 == xi_ld16(XI_PTR(unsigned char *, eax + 0xau)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0xau));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0xau));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa1au), (uint16_t)((uint16_t)ecx));
        t12 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0eu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0eu), (uint8_t)((uint8_t)(t12 | 0x10u)));
    }
    t13 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa1cu));
    if ((uint16_t)t13 == xi_ld16(XI_PTR(unsigned char *, eax + 0xcu)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0xcu));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa1cu), (uint16_t)((uint16_t)ecx));
        t14 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0eu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0eu), (uint8_t)((uint8_t)(t14 | 0x20u)));
    }
    t15 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa1eu));
    if ((uint16_t)t15 == xi_ld16(XI_PTR(unsigned char *, eax + 0xeu)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0xeu));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0xeu));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa1eu), (uint16_t)((uint16_t)ecx));
        t16 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0eu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0eu), (uint8_t)((uint8_t)(t16 | 0x40u)));
    }
    t17 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa20u));
    if ((uint16_t)t17 != xi_ld16(XI_PTR(unsigned char *, eax + 0x10u)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x10u));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa20u), (uint16_t)((uint16_t)ecx));
        t18 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0eu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0eu), (uint8_t)((uint8_t)(t18 | 0x80u)));
    }
    t19 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0xa22u));
    if ((uint16_t)t19 == xi_ld16(XI_PTR(unsigned char *, eax + 0x12u)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x12u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x12u));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0xa22u), (uint16_t)((uint16_t)eax));
        t20 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xa0fu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0xa0fu), (uint8_t)((uint8_t)(t20 | 1u)));
    }
    { pnx_callee_eax = (*out_eax); XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, param_1), 0xffffffffu, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
