/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_do_SetCurrentIndex_1028f510.h"

void SqsnScene_do_SetCurrentIndex(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t loc_4;
    uint32_t loc_8;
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
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (32)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    ecx = (uint32_t)(uintptr_t)(self);
        edx = arg2;
        ebx = 0u;
        ebp = 0u;
        goto L_1028f5c8;
    }
    ebx = 0u;
    ebp = 0u;
    loc_4 = 0u;
    loc_8 = arg2 + 0x24u;
L_1028f535: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (40)))) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36))));
        edi = xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
            eax = ebp;
            ebp = ebp + 1u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
            eax = ebx;
            ebx = ebx + 1u;
        }
        if ((int32_t)eax <= 3)
        {
            if ((int32_t)eax >= 0)
            {
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = ecx == 0u;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
                t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10283280u)(eax, ecx == 0u);
                t2 = in_ecx;
                t3 = in_edx;
                *out_ecx = t2;
                *out_edx = t3;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
                ((uint32_t (*)(uint32_t))(uintptr_t)0x1026e3f0u)(esi);
                t4 = in_ecx;
                t5 = in_edx;
                t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                *out_eax = t6;
                *out_edx = t5;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
                t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283dc0u)(t6);
                t8 = in_edx;
                t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
                *out_ecx = t9;
                *out_edx = t8;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
                t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283e00u)(t9);
                t11 = in_ecx;
                t12 = in_edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
                ((uint32_t (*)(uint32_t))(uintptr_t)0x10283320u)(1u);
            }
        }
    }
    if ((int32_t)(loc_4 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (32)))
    {
        loc_4 = loc_4 + 1u;
        loc_8 = loc_8 + 4u;
        goto L_1028f535;
    }
    eax = loc_4 + 1u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    if ((int32_t)ebx >= 4)
    {
        edx = arg2;
        goto L_1028f5e0;
    }
    edx = arg2;
L_1028f5c8: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-16)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10283280u)(ebx, 0u);
    t14 = in_ecx;
    t15 = in_edx;
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t16 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283320u)(0u);
    t17 = in_ecx;
    t18 = in_edx;
    if ((int32_t)(ebx + 1u) < 4)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        ebx = ebx + 1u;
        goto L_1028f5c8;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
L_1028f5e0: ;
    if ((int32_t)ebp >= 4) goto L_1028f5fd;
L_1028f5e5: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t19 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10283280u)(ebp, 1u);
    t20 = in_ecx;
    t21 = in_edx;
    *out_ecx = t20;
    *out_edx = t21;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t22 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283320u)(0u);
    t23 = in_ecx;
    t24 = in_edx;
    if ((int32_t)(ebp + 1u) < 4)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        ebp = ebp + 1u;
        goto L_1028f5e5;
    }
    eax = t22;
    edx = t24;
L_1028f5fd: ;
    *out_edx = edx;
    return;
}
