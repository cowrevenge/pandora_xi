/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"

void SqPlanarShadow_do_SetCurrentIndex(uint32_t arg1, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + arg_0x8 * 0xcu;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + arg_0x8 * 0xcu));
    t4 = arg_0x8;
    arg_0x8 = (uint32_t)(t1);
    if (arg3 == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (48));
        edx = t2;
        ebx = t3;
        ebp = t4;
        goto L_1028f690;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (48));
    edx = t2;
    ebx = t3;
    ebp = t4;
    if (eax == 0u) goto L_1028f647;
    esi = 0u;
    edi = 1u;
L_1028f64e: ;
    *out_eax = eax;
    *out_ecx = eax == 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10283280u)(0u, eax == 0u);
    t6 = in_ecx;
    t7 = in_edx;
    *out_ecx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1026e3f0u)(ebx);
    t8 = in_ecx;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    *out_eax = t9;
    *out_edx = arg_0x8;
    t10 = arg_0x8;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t11 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283dc0u)(t9);
    t12 = in_edx;
    t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    *out_ecx = t13;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10283e00u)(t13);
    t14 = in_ecx;
    if (xi_ld8(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, arg1) + (40)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        ecx = t14;
        loc_14 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        ecx = t14;
        loc_14 = 1u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
    t15 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283320u)(loc_14);
    t16 = in_ecx;
    t17 = in_edx;
    if ((int32_t)edi >= 4)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1028f6c2;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
L_1028f6aa: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t18 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10283280u)(edi, 0u);
    t19 = in_ecx;
    t20 = in_edx;
    *out_ecx = t19;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t21 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283320u)(0u);
    t22 = in_ecx;
    t23 = in_edx;
    if ((int32_t)(edi + 1u) < 4)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        edi = edi + 1u;
        goto L_1028f6aa;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
L_1028f6c2: ;
    if ((int32_t)esi >= 4) goto L_1028f6df;
L_1028f6c7: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t24 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10283280u)(esi, 1u);
    t25 = in_ecx;
    t26 = in_edx;
    *out_ecx = t25;
    *out_edx = t26;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t27 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283320u)(0u);
    t28 = in_ecx;
    t29 = in_edx;
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        esi = esi + 1u;
        goto L_1028f6c7;
    }
    eax = t27;
    edx = t29;
L_1028f6df: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (48)) == 0u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10283280u)(0u, t30);
    return;
L_1028f647: ;
L_1028f649: ;
    esi = 1u;
    edi = 0u;
    goto L_1028f64e;
L_1028f690: ;
    if (eax == 0u) goto L_1028f649;
    esi = 0u;
    edi = 1u;
    goto L_1028f64e;
}
