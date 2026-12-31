/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_CXiDancerActor_ApplyStateBlock_100ab9a0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "CopyPair_CopyReturnZ_100abc70.h"
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"

void XiDancerActor_CXiDancerActor_ApplyStateBlock(struct XiDancerActor *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x10;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (Acter_CopySixDwordsTo7C(arg1, t1), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_eax = arg1 + 4u;
    *out_edx = t3;
    t4 = (CopyPair_CopyReturnZ(arg1 + 4u, arg2, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XiDancerActor_CXiDancerActor_SetPosition((uint32_t)(uintptr_t)(self), arg2, (pnx_sp0_src - 0x2cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (CopyPair_CopyReturnZ(arg1 + 0x14u, arg3, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    (XiDancerActor_CXiDancerActor_SetAnglesWrapped(XI_PTRP(struct XiDancerActor *, self), arg3, eax, 0u, (pnx_sp0_src - 0x2cu), pnx_callee_st, &pnx_callee_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, arg1) + (238), (uint8_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (16), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (36))));
    t12 = (t11 & 0x3fffffffu) ^ (uint8_t)arg_0x10 << 0x1eu;
    t13 = xi_ld8(XI_PTR(unsigned char *, arg1) + (239));
    xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t12));
    t14 = xi_ld32(XI_PTR(unsigned char *, t1) + (16));
    t15 = xi_ld32(XI_PTR(unsigned char *, t1) + (20));
    t16 = xi_ld32(XI_PTR(unsigned char *, t1) + (24));
    t17 = xi_ld32(XI_PTR(unsigned char *, t1) + (28));
    if (t13 == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t1) + (34)))
    {
        eax = t12;
        ecx = (t16 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (34));
        edx = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t1) + (32));
        ebx = t13;
        ebp = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t1) + (34));
        edi = t1;
        loc_14 = t14;
        loc_10 = t15;
        loc_c = t16;
        loc_8 = t17;
    }
    else
    {
        eax = t12;
        ecx = (t16 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (34));
        edx = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t1) + (32));
        ebx = t13;
        ebp = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t1) + (34));
        edi = t1;
        loc_14 = t14;
        loc_10 = t15;
        loc_c = t16;
        loc_8 = t17;
        xi_st8(XI_PTR(unsigned char *, arg1) + (239), (uint8_t)((uint8_t)ecx));
        t18 = (eax & 0xffffff00u) | (uint8_t)(eax | 1u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t18));
        eax = t18;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (252)) == (uint16_t)loc_14)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)loc_14;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)loc_14;
        xi_st16(XI_PTR(unsigned char *, arg1) + (252), (uint16_t)((uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, arg1) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (244)) | 1u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (254)) == loc_14 >> 0x10u)
    {
        eax = (eax & 0xffff0000u) | loc_14 >> 0x10u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | loc_14 >> 0x10u;
        xi_st16(XI_PTR(unsigned char *, arg1) + (254), (uint16_t)((uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, arg1) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (244)) | 2u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (256)) == (uint16_t)loc_10)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)loc_10;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)loc_10;
        xi_st16(XI_PTR(unsigned char *, arg1) + (256), (uint16_t)((uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, arg1) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (244)) | 4u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (258)) == loc_10 >> 0x10u)
    {
        eax = (eax & 0xffff0000u) | loc_10 >> 0x10u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | loc_10 >> 0x10u;
        xi_st16(XI_PTR(unsigned char *, arg1) + (258), (uint16_t)((uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, arg1) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (244)) | 8u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (260)) == (uint16_t)loc_c)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)loc_c;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)loc_c;
        xi_st16(XI_PTR(unsigned char *, arg1) + (260), (uint16_t)((uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, arg1) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (244)) | 0x10u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (262)) == loc_c >> 0x10u)
    {
        ebp = (ebp & 0xffff0000u) | loc_c >> 0x10u;
    }
    else
    {
        ebp = (ebp & 0xffff0000u) | loc_c >> 0x10u;
        xi_st16(XI_PTR(unsigned char *, arg1) + (262), (uint16_t)((uint16_t)ebp));
        xi_st8(XI_PTR(unsigned char *, arg1) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (244)) | 0x20u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (264)) == (uint16_t)loc_8)
    {
        ecx = (ecx & 0xffff0000u) | (uint16_t)loc_8;
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | (uint16_t)loc_8;
        xi_st16(XI_PTR(unsigned char *, arg1) + (264), (uint16_t)((uint16_t)ecx));
        xi_st8(XI_PTR(unsigned char *, arg1) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (244)) | 0x40u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (266)) == loc_8 >> 0x10u)
    {
        eax = (eax & 0xffff0000u) | loc_8 >> 0x10u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | loc_8 >> 0x10u;
        xi_st16(XI_PTR(unsigned char *, arg1) + (266), (uint16_t)((uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, arg1) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (244)) | 0x80u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (268)) != (uint16_t)edx)
    {
        xi_st16(XI_PTR(unsigned char *, arg1) + (268), (uint16_t)((uint16_t)edx));
        xi_st8(XI_PTR(unsigned char *, arg1) + (245), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (245)) | 1u));
    }
    xi_st8(XI_PTR(unsigned char *, arg1) + (592), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (34))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (594), (uint16_t)((uint16_t)loc_14));
    xi_st16(XI_PTR(unsigned char *, arg1) + (604), (uint16_t)((uint16_t)ebp));
    xi_st16(XI_PTR(unsigned char *, arg1) + (596), (uint16_t)(loc_14 >> 0x10u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (598), (uint16_t)((uint16_t)loc_10));
    xi_st16(XI_PTR(unsigned char *, arg1) + (600), (uint16_t)(loc_10 >> 0x10u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (602), (uint16_t)((uint16_t)loc_c));
    xi_st16(XI_PTR(unsigned char *, arg1) + (606), (uint16_t)((uint16_t)ecx));
    xi_st16(XI_PTR(unsigned char *, arg1) + (608), (uint16_t)((uint16_t)eax));
    xi_st16(XI_PTR(unsigned char *, arg1) + (610), (uint16_t)((uint16_t)edx));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288)) | 0x100000u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t19));
    return;
}
