/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b72c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMultiDispatch5F_100b72c0.h"

void XiEvent_CodeMultiDispatch5F(unsigned char *self, uint32_t in_edi, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (in_edi & 0xffff0000u) | xi_ld16(self + (598));
    t2 = (xi_ld32(self + (32)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if ((uint8_t)t2 > 7u) goto L_100b73c1;
    eax = (uint8_t)t2;
    ecx = t2;
    edi = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x100b73c4u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x100b72f0u: goto L_100b72f0;
    case 0x100b7328u: goto L_100b7328;
    case 0x100b733du: goto L_100b733d;
    case 0x100b7356u: goto L_100b7356;
    case 0x100b736fu: goto L_100b736f;
    case 0x100b7388u: goto L_100b7388;
    case 0x100b73a1u: goto L_100b73a1;
    default: XI_TRAP(0x100b72e9u, "switch");
    }
    return;
L_100b72f0: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (292)) ^ (((uint32_t)(int8_t)ecx << 0x1du ^ xi_ld32(XI_PTR(unsigned char *, eax) + (292))) & 0x20000000u);
        xi_st32(XI_PTR(unsigned char *, eax) + (292), (uint32_t)(t10));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100b7328: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100b5510u)(0u);
    eax = t9;
L_100b73b6: ;
    if ((uint8_t)eax == 0u)
    {
        xi_st16(self + (598), (uint16_t)((uint16_t)edi));
    }
L_100b73c1: ;
    return;
L_100b733d: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = edi + 1u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100b5210u)(0u, 0u, 0u);
    eax = t8;
    goto L_100b73b6;
L_100b7356: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100b5210u)(1u, 0u, 0u);
    eax = t7;
    goto L_100b73b6;
L_100b736f: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100b5210u)(0u, 0u, 1u);
    eax = t6;
    goto L_100b73b6;
L_100b7388: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = edi + 1u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100b5210u)(1u, 0u, 1u);
    eax = t5;
    goto L_100b73b6;
L_100b73a1: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(edi + 1u)));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100b4e10u)(0u, 1u);
    eax = t4;
    goto L_100b73b6;
}
