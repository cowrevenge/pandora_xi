/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI_102a8bb0.h"

void game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) != 1u)
    {
        eax = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
        goto L_102a8bfd;
    }
    eax = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
    ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u) goto L_102a8d47;
    edx = in_edx;
    edi = 0u;
L_102a8bd4: ;
    t1 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t1, (uint32_t)(uintptr_t)(edi), 0u, 1u);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (8)))
    {
        eax = t2;
        edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
        edi = edi + 1u;
        goto L_102a8bd4;
    }
    *out_ebx = in_ebx;
    return;
L_102a8bfd: ;
    if ((uint16_t)eax != 3u) goto L_102a8c73;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u) goto L_102a8d47;
    edx = in_edx;
    edi = 0u;
L_102a8c0f: ;
    t3 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 3u;
    *out_ebx = ebx;
    *out_ecx = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 2u;
    t4 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t3, (uint32_t)(uintptr_t)(edi), 0u, 3u);
    t5 = in_ecx;
    t6 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 3u + 1u;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t6, (uint32_t)(uintptr_t)(edi), 1u, 3u, arg1, t3, (uint32_t)(uintptr_t)(edi), 0u);
    t7 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 3u + 2u;
    *out_ebx = ebx;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-36)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t7, (uint32_t)(uintptr_t)(edi), 2u, 3u, arg1, t6, (uint32_t)(uintptr_t)(edi), 1u);
    t8 = machine_edx;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (8)))
    {
        edx = t8;
        edi = edi + 1u;
        goto L_102a8c0f;
    }
    *out_ebx = in_ebx;
    return;
L_102a8c73: ;
    if ((uint16_t)eax != 2u) goto L_102a8cc8;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u) goto L_102a8d47;
    edi = 0u;
L_102a8c85: ;
    t9 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 2u;
    *out_ebx = ebx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t9, (uint32_t)(uintptr_t)(edi), 0u, 2u);
    t10 = machine_edx;
    t11 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 2u + 1u;
    *out_ebx = ebx;
    t12 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t11, (uint32_t)(uintptr_t)(edi), 1u, 2u, arg1, t9, (uint32_t)(uintptr_t)(edi), 0u);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (8)))
    {
        eax = t13;
        edi = edi + 1u;
        goto L_102a8c85;
    }
    *out_ebx = in_ebx;
    return;
L_102a8cc8: ;
    if ((uint16_t)eax == 4u)
    {
        if (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) == 0u) goto L_102a8d47;
        edx = in_edx;
        edi = 0u;
L_102a8cd6: ;
        t14 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 4u;
        *out_ebx = ebx;
        *out_ecx = t14;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t14, (uint32_t)(uintptr_t)(edi), 0u, 4u);
        t15 = in_ecx;
        t16 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 4u + 1u;
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t17 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t16, (uint32_t)(uintptr_t)(edi), 1u, 4u, arg1, t14, (uint32_t)(uintptr_t)(edi), 0u);
        t18 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 4u + 2u;
        *out_ebx = ebx;
        *out_edx = t18;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-36)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t18, (uint32_t)(uintptr_t)(edi), 2u, 4u, arg1, t16, (uint32_t)(uintptr_t)(edi), 1u);
        t19 = machine_edx;
        t20 = ebx + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) * edi * 4u + 3u;
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-56)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a8d50u)(arg1, t20, (uint32_t)(uintptr_t)(edi), 3u, 4u, arg1, t18, (uint32_t)(uintptr_t)(edi), 2u);
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (8)))
        {
            edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
            edi = edi + 1u;
            goto L_102a8cd6;
        }
    }
L_102a8d47: ;
    *out_ebx = in_ebx;
    return;
}
