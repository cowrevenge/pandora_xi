/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019dc60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_select_key_entry_1019dc60.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsKeyboardConfigMenu_select_key_entry(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (36)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (36));
        goto L_1019dd03;
    }
    if ((uint32_t)(int16_t)arg1 - 1u > 5u) goto L_1019dd94;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019dd9cu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1019dc85u: goto L_1019dc85;
    case 0x1019dcb0u: goto L_1019dcb0;
    case 0x1019dcd9u: goto L_1019dcd9;
    case 0x1019dd7cu: goto L_1019dd7c;
    default: XI_TRAP(0x1019dc7eu, "switch");
    }
    return;
L_1019dc85: ;
    t9 = xi_ld32(self + (64));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t10 = (FsConfig_setConfigValue(0xa8u, t9, t9, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    xi_st8(self + (36), (uint8_t)(0u));
    eax = t10;
L_1019dc97: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(1u));
    *out_edi = in_edi;
    return;
L_1019dcb0: ;
    if ((int32_t)xi_ld32(self + (64)) <= 0)
    {
        eax = xi_ld32(self + (64));
        edx = in_edx;
        goto L_1019dd50;
    }
    eax = xi_ld32(self + (64));
    xi_st32(self + (64), (uint32_t)(eax - 1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (FsConfig_setConfigValue(0xa8u, eax - 1u, eax - 1u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t7 = machine_edx;
    t8 = (t6 & 0xffff0000u) | xi_ld16(self + (68));
    eax = t8;
    edx = t7;
    loc_10 = t8;
L_1019dd83: ;
    t20 = xi_ld32(self + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t21 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(loc_10, 0u);
    t22 = machine_edx;
    *out_edi = t20;
    ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
L_1019dd94: ;
    *out_edi = in_edi;
    return;
L_1019dcd9: ;
    if ((int32_t)xi_ld32(self + (64)) >= 100)
    {
        eax = xi_ld32(self + (64));
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_1019dd73;
    }
    eax = xi_ld32(self + (64));
    xi_st32(self + (64), (uint32_t)(eax + 1u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = (FsConfig_setConfigValue(0xa8u, eax + 1u, eax + 1u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    t5 = (t3 & 0xffff0000u) | xi_ld16(self + (68));
    eax = t2;
    edx = t4;
    loc_10 = t5;
    goto L_1019dd83;
L_1019dd03: ;
    if (xi_ld8(self + (44)) == 0u) goto L_1019dd94;
    if ((uint32_t)(int16_t)arg1 - 1u > 5u) goto L_1019dd94;
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x1019ddb4u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t11 - XI_RD)
    {
    case 0x1019dd20u: goto L_1019dd20;
    case 0x1019dd37u: goto L_1019dd37;
    case 0x1019dd59u: goto L_1019dd59;
    case 0x1019dd7cu: goto L_1019dd7c;
    default: XI_TRAP(0x1019dd19u, "switch");
    }
    return;
L_1019dd20: ;
    t23 = xi_ld32(self + (64));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t24 = (FsConfig_setConfigValue(0xabu, t23, t23, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    xi_st8(self + (44), (uint8_t)(0u));
    eax = t24;
    goto L_1019dc97;
L_1019dd37: ;
    if ((int32_t)xi_ld32(self + (64)) <= 0)
    {
        eax = xi_ld32(self + (64));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (64));
        xi_st32(self + (64), (uint32_t)(eax - 1u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t17 = (FsConfig_setConfigValue(0xabu, eax - 1u, eax - 1u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t18 = machine_edx;
        eax = t17;
        edx = t18;
    }
L_1019dd50: ;
    t19 = (eax & 0xffff0000u) | xi_ld16(self + (68));
    eax = t19;
    loc_10 = t19;
    goto L_1019dd83;
L_1019dd59: ;
    if ((int32_t)xi_ld32(self + (64)) >= 5)
    {
        eax = xi_ld32(self + (64));
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (64));
        xi_st32(self + (64), (uint32_t)(eax + 1u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t13 = (FsConfig_setConfigValue(0xabu, eax + 1u, eax + 1u, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t14 = in_ecx;
        t15 = machine_edx;
        eax = t13;
        ecx = t14;
        edx = t15;
    }
L_1019dd73: ;
    t16 = (ecx & 0xffff0000u) | xi_ld16(self + (68));
    loc_10 = t16;
    goto L_1019dd83;
L_1019dd7c: ;
    t12 = (in_edx & 0xffff0000u) | xi_ld16(self + (68));
    eax = (uint32_t)(int16_t)arg1 - 1u;
    edx = t12;
    loc_10 = t12;
    goto L_1019dd83;
}
