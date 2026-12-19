/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPreParser_isCommandIndex_101ad840.h"
#include "fn_10312980_10312980.h"

uint32_t FsPreParser_isCommandIndex(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    if ((int32_t)t1 < (int32_t)((eax & 0xffffff00u) | xi_ld8(self + (272))))
    {
        ecx = t1;
        edx = in_edx;
        edi = t1;
        goto L_101ad87f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (272));
    ecx = t1;
    edi = t1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = fn_10312980(arg1, 0x1037ad24u, eax, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_101ad87f;
    }
    return 2u;
L_101ad87f: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (273))) goto L_101ad8a9;
    eax = xi_ld8(self + (273));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = fn_10312980(arg1, 0x1037adb0u, eax, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_101ad8a9;
    }
    return 2u;
L_101ad8a9: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (276))) goto L_101ad8d3;
    eax = xi_ld8(self + (276));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = fn_10312980(arg1, 0x1037ad2cu, eax, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_101ad8d3;
    }
    return 4u;
L_101ad8d3: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (277))) goto L_101ad8fd;
    eax = xi_ld8(self + (277));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = fn_10312980(arg1, 0x1037adacu, eax, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_101ad8fd;
    }
    return 4u;
L_101ad8fd: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (278))) goto L_101ad927;
    eax = xi_ld8(self + (278));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = fn_10312980(arg1, 0x1037ada4u, eax, 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0u)
    {
        ecx = t15;
        edx = t16;
        goto L_101ad927;
    }
    return 5u;
L_101ad927: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (279))) goto L_101ad951;
    eax = xi_ld8(self + (279));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t17 = fn_10312980(arg1, 0x1037ada0u, eax, 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 0u)
    {
        ecx = t18;
        edx = t19;
        goto L_101ad951;
    }
    return 5u;
L_101ad951: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (274))) goto L_101ad97b;
    eax = xi_ld8(self + (274));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t20 = fn_10312980(arg1, 0x1037ad98u, eax, 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_101ad97b;
    }
    return 3u;
L_101ad97b: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (275))) goto L_101ad9a5;
    eax = xi_ld8(self + (275));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t23 = fn_10312980(arg1, 0x1037ad90u, eax, 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0u)
    {
        ecx = t24;
        edx = t25;
        goto L_101ad9a5;
    }
    return 3u;
L_101ad9a5: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (280))) goto L_101ad9cf;
    eax = xi_ld8(self + (280));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t26 = fn_10312980(arg1, 0x1037ad84u, eax, 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0u)
    {
        ecx = t27;
        edx = t28;
        goto L_101ad9cf;
    }
    return 6u;
L_101ad9cf: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (281))) goto L_101ad9f9;
    eax = xi_ld8(self + (281));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t29 = fn_10312980(arg1, 0x1037ad80u, eax, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (t29 != 0u)
    {
        ecx = t30;
        edx = t31;
        goto L_101ad9f9;
    }
    return 6u;
L_101ad9f9: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (282))) goto L_101ada23;
    eax = xi_ld8(self + (282));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t32 = fn_10312980(arg1, 0x1037ad70u, eax, 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 != 0u)
    {
        ecx = t33;
        edx = t34;
        goto L_101ada23;
    }
    return 0xcu;
L_101ada23: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (283))) goto L_101ada4d;
    eax = xi_ld8(self + (283));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t35 = fn_10312980(arg1, 0x1037ad68u, eax, 0u);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0u)
    {
        ecx = t36;
        edx = t37;
        goto L_101ada4d;
    }
    return 0xcu;
L_101ada4d: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (284))) goto L_101ada77;
    eax = xi_ld8(self + (284));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t38 = fn_10312980(arg1, 0x1037ad60u, eax, 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 != 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_101ada77;
    }
    return 0xbu;
L_101ada77: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (285))) goto L_101adaa1;
    eax = xi_ld8(self + (285));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t41 = fn_10312980(arg1, 0x1037ad5cu, eax, 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (t41 != 0u)
    {
        ecx = t42;
        edx = t43;
        goto L_101adaa1;
    }
    return 0xbu;
L_101adaa1: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (286))) goto L_101adacb;
    eax = xi_ld8(self + (286));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t44 = fn_10312980(arg1, 0x1037ad50u, eax, 0u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 != 0u)
    {
        ecx = t45;
        edx = t46;
        goto L_101adacb;
    }
    return 0xeu;
L_101adacb: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (287))) goto L_101adaf5;
    eax = xi_ld8(self + (287));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t47 = fn_10312980(arg1, 0x1037ad48u, eax, 0u);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (t47 != 0u)
    {
        ecx = t48;
        edx = t49;
        goto L_101adaf5;
    }
    return 0xeu;
L_101adaf5: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (288))) goto L_101adb1f;
    eax = xi_ld8(self + (288));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t50 = fn_10312980(arg1, 0x1037ad3cu, eax, 0u);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (t50 != 0u)
    {
        ecx = t51;
        edx = t52;
        goto L_101adb1f;
    }
    return 0xfu;
L_101adb1f: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (289))) goto L_101adb49;
    eax = xi_ld8(self + (289));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t53 = fn_10312980(arg1, 0x1037ad34u, eax, 0u);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (t53 != 0u)
    {
        ecx = t54;
        edx = t55;
        goto L_101adb49;
    }
    return 0xfu;
L_101adb49: ;
    if ((int32_t)edi < (int32_t)xi_ld8(self + (290))) goto L_101adb73;
    eax = xi_ld8(self + (290));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t56 = fn_10312980(arg1, 0x1034ffb8u, eax, 0u);
    if (t56 != 0u) goto L_101adb73;
    return 1u;
L_101adb73: ;
    return 0u;
    return eax;
}
