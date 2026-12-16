/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_translate_inner_step_10079c10.h"

uint32_t cmd_translate_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint8_t, 0x1047d358u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d358u));
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d4afu));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d358u));
        XI_GLOBAL(uint8_t, 0x1047d358u) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = (eax & 0xffffff00u) | (uint8_t)(eax | 1u);
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x5eu);
        t2 = in_ecx;
        t3 = machine_edx;
        t4 = xi_ld8(XI_PTR(unsigned char *, t1) + (0));
        XI_GLOBAL(uint8_t, 0x1047d4a8u) = (uint8_t)((uint8_t)t4);
;
        *out_eax = (t1 & 0xffffff00u) | t4;
        *out_ecx = t2;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x5eu);
        t6 = in_ecx;
        t7 = machine_edx;
        t8 = xi_ld8(XI_PTR(unsigned char *, t5) + (0));
        XI_GLOBAL(uint8_t, 0x1047d4a9u) = (uint8_t)((uint8_t)(t8 + 0x20u));
;
        *out_ecx = (t6 & 0xffffff00u) | (uint8_t)(t8 + 0x20u);
        *out_edx = t7;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x5fu);
        t10 = in_ecx;
        t11 = machine_edx;
        t12 = xi_ld8(XI_PTR(unsigned char *, t9) + (0));
        XI_GLOBAL(uint8_t, 0x1047d4aau) = (uint8_t)((uint8_t)t12);
;
        *out_ecx = t10;
        *out_edx = (t11 & 0xffffff00u) | t12;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x5fu);
        t14 = in_ecx;
        t15 = machine_edx;
        t16 = xi_ld8(XI_PTR(unsigned char *, t13) + (0));
        XI_GLOBAL(uint8_t, 0x1047d4abu) = (uint8_t)((uint8_t)(t16 + 0x20u));
;
        *out_eax = (t13 & 0xffffff00u) | (uint8_t)(t16 + 0x20u);
        *out_ecx = t14;
        *out_edx = t15;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
        t17 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x60u);
        t18 = in_ecx;
        t19 = machine_edx;
        t20 = xi_ld8(XI_PTR(unsigned char *, t17) + (0));
        XI_GLOBAL(uint8_t, 0x1047d4acu) = (uint8_t)((uint8_t)t20);
;
        *out_ecx = (t18 & 0xffffff00u) | t20;
        *out_edx = t19;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
        t21 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x60u);
        t22 = in_ecx;
        t23 = machine_edx;
        t24 = xi_ld8(XI_PTR(unsigned char *, t21) + (0));
        XI_GLOBAL(uint8_t, 0x1047d4adu) = (uint8_t)((uint8_t)(t24 + 0x20u));
;
        *out_ecx = t22;
        *out_edx = (t23 & 0xffffff00u) | (uint8_t)(t24 + 0x20u);
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
        t25 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x61u);
        t26 = in_ecx;
        t27 = machine_edx;
        t28 = xi_ld8(XI_PTR(unsigned char *, t25) + (0));
        XI_GLOBAL(uint8_t, 0x1047d4aeu) = (uint8_t)((uint8_t)t28);
;
        *out_eax = (t25 & 0xffffff00u) | t28;
        *out_ecx = t26;
        *out_edx = t27;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
        t29 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x61u);
        t30 = in_ecx;
        t31 = machine_edx;
        t32 = xi_ld8(XI_PTR(unsigned char *, t29) + (0));
        XI_GLOBAL(uint8_t, 0x1047d4afu) = (uint8_t)((uint8_t)(t32 + 0x20u));
;
        eax = (t29 & 0xffffff00u) | (uint8_t)(t32 + 0x20u);
        ecx = t30;
        edx = t31;
    }
    if ((uint8_t)arg1 == (XI_GLOBAL(uint8_t, 0x1047d4a8u))) goto L_10079d36;
    edx = (edx & 0xffffff00u) | (uint8_t)arg1;
    if ((uint8_t)edx == (XI_GLOBAL(uint8_t, 0x1047d4a9u))) goto L_10079d36;
    if ((uint8_t)edx == (XI_GLOBAL(uint8_t, 0x1047d4aau))) goto L_10079d2f;
    if ((uint8_t)edx == (XI_GLOBAL(uint8_t, 0x1047d4abu))) goto L_10079d2f;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u;
        esi = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10079d1e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u;
    esi = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if ((uint8_t)edx == (XI_GLOBAL(uint8_t, 0x1047d4acu))) goto L_10079d17;
    if ((uint8_t)edx == (XI_GLOBAL(uint8_t, 0x1047d4adu))) goto L_10079d17;
    if ((uint8_t)edx == (XI_GLOBAL(uint8_t, 0x1047d4aeu))) goto L_10079d10;
    if ((uint8_t)edx != (uint8_t)eax) goto L_10079d1e;
L_10079d10: ;
    return 3u;
L_10079d17: ;
    return 2u;
L_10079d1e: ;
    if (ecx == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_10079d38;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    if (eax == 2u) goto L_10079d2f;
    if (eax != 3u) goto L_10079d38;
L_10079d2f: ;
    return 1u;
L_10079d36: ;
    eax = 0u;
L_10079d38: ;
    return eax;
    return eax;
}
