/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu__cycleNextSetting_10198080.h"

void FsChatFilterConfigMenu__cycleNextSetting(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + arg_0x4 * 4u)) != 0x33u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + arg_0x4 * 4u));
        edi = arg_0x4;
        goto L_10198137;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + arg_0x4 * 4u));
    edi = arg_0x4;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + edi * 4u)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + edi * 4u));
        ebx = 0x10379a29u + edi * 4u;
        goto L_101980c7;
    }
    if ((int32_t)(edi - 0x33u) <= (int32_t)xi_ld32(self + (60)))
    {
        eax = edi - 0x33u;
        goto L_101980bd;
    }
    eax = edi - 0x33u;
    xi_st32(self + (60), (uint32_t)(eax));
    return;
L_101980bd: ;
    xi_st32(self + (60), (uint32_t)(eax - 1u));
    return;
L_101980c7: ;
    if ((uint8_t)eax == 0xbu)
    {
        edx = in_edx;
        goto L_1019822c;
    }
    t1 = xi_ld32(self + (56));
    *out_ecx = t1;
    *out_edx = (uint32_t)(int8_t)eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10193960u)((uint32_t)(int8_t)eax, t1);
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        ecx = t3;
        t6 = xi_ld32(self + (56));
        edx = t6;
        loc_10 = 1u;
        loc_14 = t6;
        loc_18 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    }
    else
    {
        edx = t4;
        t5 = xi_ld32(self + (56));
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        loc_10 = 0u;
        loc_14 = t5;
        loc_18 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10193980u)(loc_18, loc_14, loc_10);
    t8 = machine_edx;
    xi_st32(self + (56), (uint32_t)(t7));
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) != 2u)
    {
        eax = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        edx = t8;
        goto L_1019822c;
    }
    edx = t8;
    t9 = xi_ld32(self + (56));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10193960u)(2u, t9);
    t11 = machine_edx;
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        edx = t11;
        goto L_1019822c;
    }
    t12 = xi_ld32(self + (64)) == 0u;
    t13 = xi_ld32(self + (64));
    xi_st32(self + (64), (uint32_t)(t12));
    *out_edx = t12;
    return;
L_10198137: ;
    t14 = 0x10379a29u + edi * 4u;
    t15 = xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + edi * 4u));
    arg_0x4 = (uint32_t)(t14);
    if ((uint8_t)t15 == 0xbu)
    {
        eax = (uint8_t)eax;
        ecx = t14;
        edx = (in_edx & 0xffffff00u) | t15;
        goto L_101981eb;
    }
    eax = (uint8_t)eax;
    ecx = t14;
    edx = (in_edx & 0xffffff00u) | t15;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101939a0u)(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u)));
    t17 = in_ecx;
    t18 = machine_edx;
    if ((uint8_t)t16 == 0u) goto L_10198199;
    ecx = t17;
    edx = t18;
    t19 = xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + edi * 4u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101939d0u)(t19, (uint32_t)(uintptr_t)(self + 0x30u), 0u);
    t20 = xi_ld32(self + (56));
    t21 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    *out_edx = arg_0x4;
    t22 = arg_0x4;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    t23 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10193980u)(t21, t20, 1u);
    t24 = machine_edx;
    xi_st32(self + (56), (uint32_t)(t23));
    *out_edx = t24;
    return;
L_10198199: ;
    t25 = xi_ld32(self + (56));
    t26 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    *out_edx = arg_0x4;
    t27 = arg_0x4;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t28 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10193960u)(t26, t25);
    t29 = machine_edx;
    if ((uint8_t)t28 == 0u)
    {
        eax = t28;
        edx = t29;
        goto L_101981d0;
    }
    t30 = xi_ld32(self + (56));
    t31 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    *out_edx = arg_0x4;
    t32 = arg_0x4;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t33 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10193980u)(t31, t30, 0u);
    t34 = machine_edx;
    xi_st32(self + (56), (uint32_t)(t33));
    *out_edx = t34;
    return;
L_101981d0: ;
    t35 = xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + edi * 4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t36 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101939d0u)(t35, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), 1u));
    t37 = machine_edx;
    *out_edx = t37;
    return;
L_101981eb: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t38 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101939a0u)(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u)));
    t39 = in_ecx;
    t40 = machine_edx;
    if ((uint8_t)t38 == 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_10198217;
    }
    eax = t38;
    ecx = t39;
    t41 = xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + edi * 4u));
    *out_eax = eax;
    *out_edx = t41;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t42 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101939d0u)(t41, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), 0u));
    t43 = machine_edx;
    *out_edx = t43;
    return;
L_10198217: ;
    t44 = xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + edi * 4u));
    *out_eax = t44;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t45 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101939d0u)(t44, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), 1u));
    t46 = machine_edx;
    eax = t45;
    edx = t46;
L_1019822c: ;
    *out_edx = edx;
    return;
}
