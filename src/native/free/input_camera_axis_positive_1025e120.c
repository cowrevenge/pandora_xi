/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_camera_axis_positive_1025e120.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "input_get_action_block_flag_10123ee0.h"

uint32_t input_camera_axis_positive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1025e129u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1025e129;
    case 0x1025e142u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1025e142;
    case 0x1025e15bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1025e15b;
    case 0x1025e172u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1025e172;
    case 0x1025e179u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1025e179;
    case 0x1025e180u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1025e180;
    default: break;
    }
E_1025e120:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (input_get_action_block_flag(in_eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_1025e180;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1025e129:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 6u);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    if (d7 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1025e180;
    }
    eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = t5;
    edx = t6;
E_1025e142:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 7u);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    if (d11 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1025e180;
    }
    eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = t9;
    edx = t10;
E_1025e15b:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t12 = CTkInputCtrl_fn_10123a70(0x3fu, 0xa9u, 4u, ecx, machine_edx, machine_edx, 0xa9u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        goto L_1025e179;
    }
    eax = t12;
E_1025e172:
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_1025e179: ;
E_1025e179:
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
L_1025e180: ;
E_1025e180:
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
