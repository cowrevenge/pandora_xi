/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014aae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnKeyDown_1014aae0.h"

void MeritConfirmMenuSubA_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 3u) goto L_1014ab8d;
    if ((uint32_t)(int16_t)arg1 == 4u) goto L_1014ab55;
    if ((uint32_t)(int16_t)arg1 - 4u != 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 9u;
        edx = in_edx;
        goto L_1014ab23;
    }
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82)) == 0xbu)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
        goto L_1014ab35;
    }
    eax = ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
    if ((uint16_t)eax == 0xcu) goto L_1014ab35;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(1u));
        t1 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t1) + (97), (uint8_t)(1u));
        edx = t1;
    }
L_1014ab23: ;
    *out_edi = arg1;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t14 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101f6c70u)(arg1, arg2);
    t15 = machine_edx;
    eax = t14;
    edx = t15;
L_1014ab30: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1014ab35: ;
    if (xi_ld32(self + (8)) == 0u)
    {
        edx = in_edx;
        goto L_1014ab30;
    }
    ecx = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118e90u)(eax);
    t2 = machine_edx;
    t3 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t3) + (98), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (97), (uint8_t)(0u));
    *out_edx = t2;
    return;
L_1014ab55: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0xa8u, 4u, 0xffffffffu);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_1014ab23;
    }
    ecx = t5;
    edx = t6;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1014ab7a;
    }
    eax = xi_ld32(self + (8));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (98)) == 0u) goto L_1014ab30;
L_1014ab7a: ;
    *out_edi = arg1;
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101f6c70u)(0x18u, arg2);
    t8 = machine_edx;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_1014ab8d: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0xa8u, 4u, 0xffffffffu);
    t10 = in_ecx;
    t11 = machine_edx;
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        edx = t11;
        goto L_1014ab23;
    }
    ecx = t10;
    edx = t11;
    if (xi_ld32(self + (8)) == 0u) goto L_1014abba;
    eax = xi_ld32(self + (8));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (98)) == 0u) goto L_1014ab30;
L_1014abba: ;
    *out_edi = arg1;
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101f6c70u)(0x19u, arg2);
    t13 = machine_edx;
    *out_edi = in_edi;
    *out_edx = t13;
    return;
}
