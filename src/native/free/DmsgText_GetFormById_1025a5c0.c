/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetFormById_1025a5c0.h"
#include "DmsgText_GetCellCol0_10257970.h"

uint32_t DmsgText_GetFormById(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 1u) goto L_1025a5f6;
    if (arg2 == 0u) goto L_1025a5de;
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (DmsgText_GetCellCol0(3u, 0u, 0x10669454u, 0u, 0u), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
L_1025a5de: ;
    if (arg3 != 0u) goto L_1025a5ee;
    *out_eax = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (DmsgText_GetCellCol0(1u, 0u, 0x10669454u, 0u, 0u), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return t3;
L_1025a5ee: ;
    *out_eax = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (DmsgText_GetCellCol0(2u, 0u, 0x10669454u, 0u, 0u), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return t5;
L_1025a5f6: ;
    if (arg1 != 2u) goto L_1025a628;
    if (arg2 == 0u) goto L_1025a610;
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = (DmsgText_GetCellCol0(6u, 0u, 0x10669454u, 0u, 0u), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return t7;
L_1025a610: ;
    if (arg3 != 0u) goto L_1025a620;
    *out_eax = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t9 = (DmsgText_GetCellCol0(4u, 0u, 0x10669454u, 0u, 0u), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return t9;
L_1025a620: ;
    *out_eax = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = (DmsgText_GetCellCol0(5u, 0u, 0x10669454u, 0u, 0u), 0u);
    t12 = machine_edx;
    *out_edx = t12;
    return t11;
L_1025a628: ;
    return 0x103d3c84u;
    return 0u;
}
