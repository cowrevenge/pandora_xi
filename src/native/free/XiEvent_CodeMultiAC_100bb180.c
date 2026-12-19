/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bb180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMultiAC_100bb180.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeMultiAC(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t1 > 4u)
    {
        ecx = 0u;
        goto L_100bb314;
    }
    eax = t1;
    edx = xi_ld32(self + (32));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100bb324u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100bb1aeu: goto L_100bb1ae;
    case 0x100bb1eeu: goto L_100bb1ee;
    case 0x100bb22eu: goto L_100bb22e;
    case 0x100bb2c0u: goto L_100bb2c0;
    default: XI_TRAP(0x100bb1a7u, "switch");
    }
    return;
L_100bb1ae: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld16(self + (2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    t16 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (364), (uint32_t)(t16));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    *out_esi = in_esi;
    return;
L_100bb1ee: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld16(self + (2));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t15 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (372), (uint32_t)(t15));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    *out_esi = in_esi;
    return;
L_100bb22e: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t8 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    t10 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t9, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t10 != 1u) goto L_100bb2ad;
    edi = eax == 2u;
    t11 = xi_ld32(pnx_sp0 + (-8));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t11 * 4u)) == 0u) goto L_100bb2ad;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t11 * 4u));
    edx = t11;
    t12 = (xi_ld32(XI_PTR(unsigned char *, ecx) + (312)) & 0x7fffffffu) ^ (uint8_t)edi << 0x1fu;
    xi_st32(XI_PTR(unsigned char *, ecx) + (312), (uint32_t)(t12));
    if (edi != 0u) goto L_100bb2ad;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
    *out_esi = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t13 = pnx_gcall(0x100aec70u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    if ((uint8_t)t13 == 1u) goto L_100bb2ad;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
L_100bb2ad: ;
    t14 = xi_ld32(pnx_sp0 + (-20));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t14;
    return;
L_100bb2c0: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t3 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    t5 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t4, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_edx);
    if ((uint8_t)t5 == 1u)
    {
        edx = t6;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
            edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t7 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (316), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (316)) | (t7 & 3u)));
        }
    }
    ecx = 8u;
L_100bb314: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)((uint16_t)ecx + xi_ld16(self + (598)))));
    *out_esi = in_esi;
    return;
}
