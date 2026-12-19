/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b73f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMulti60_100b73f0.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeMulti60(unsigned char *self, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u)) <= 1u)
    {
        eax = (xi_ld16(self + (598)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
        goto L_100b743c;
    }
    eax = (xi_ld16(self + (598)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    edx = xi_ld32(self + (32));
    if ((uint8_t)eax != 2u) goto L_100b747a;
    *out_eax = eax;
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1065cb04u)) + (0));
    t2 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t3 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t3), 0u, 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    return;
L_100b743c: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (292));
        t6 = t5 ^ (((uint32_t)(int8_t)eax << 0x1eu ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (292))) & 0x40000000u);
        xi_st32(XI_PTR(unsigned char *, ecx) + (292), (uint32_t)(t6));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100b747a: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
}
