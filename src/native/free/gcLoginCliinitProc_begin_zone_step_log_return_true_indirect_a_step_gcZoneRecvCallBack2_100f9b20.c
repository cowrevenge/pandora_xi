/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2_100f9b20.h"
#include "RecvPacketControl_100fc370.h"

void gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    RecvPacketControl(0xau, 0x100facf0u, 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    *out_ecx = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    RecvPacketControl(0xbu, 0x100fb730u, 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_ecx = t3;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    RecvPacketControl(8u, 0x100facd0u, 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    RecvPacketControl(5u, 0x100faca0u, 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    RecvPacketControl(9u, 0x100fbd40u, 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    *out_ecx = t9;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    RecvPacketControl(0x44u, 0x100fcb70u, 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    *out_ecx = t11;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    RecvPacketControl(0x69u, 0x100f9ba0u, 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    *out_ecx = t13;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    RecvPacketControl(0xdu, 0x100fbb80u, 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (0)));
    RecvPacketControl(0xeu, 0x100fbc30u, 0u);
    return;
}
