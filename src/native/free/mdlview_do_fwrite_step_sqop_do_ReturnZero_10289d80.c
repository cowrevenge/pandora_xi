/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlview_do_fwrite_step_sqop_do_ReturnZero_10289d80.h"

uint32_t mdlview_do_fwrite_step_sqop_do_ReturnZero(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102895d0u)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), arg2);
    t1 = machine_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_ecx = t2;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102895d0u)(t2, arg2);
    t3 = in_ecx;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_ecx = t3;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102895d0u)(t4, arg2);
    t5 = in_ecx;
    t6 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        ecx = t5;
        edx = t6;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) <= 0) goto L_10289dd1;
        ebx = 0u;
L_10289dbc: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1029b550u)(edi, arg2, in_edi, in_esi, in_ebp);
        t7 = in_ecx;
        t8 = machine_edx;
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
        {
            ecx = t7;
            edx = t8;
            ebx = ebx + 1u;
            edi = edi + 0xcu;
            goto L_10289dbc;
        }
    }
L_10289dd1: ;
    return 0u;
    return 0u;
}
