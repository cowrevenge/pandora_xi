/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2_100f9b20.h"
#include "RecvPacketControl_100fc370.h"

void gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_ecx = t1;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    RecvPacketControl(0xbu, 0x100fb730u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    RecvPacketControl(8u, 0x100facd0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x10u;
    RecvPacketControl(5u, 0x100faca0u, 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x18u;
    RecvPacketControl(9u, 0x100fbd40u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x20u;
    RecvPacketControl(0x44u, 0x100fcb70u, 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x28u;
    RecvPacketControl(0x69u, 0x100f9ba0u, 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_ecx = t13;
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x30u;
    RecvPacketControl(0xdu, 0x100fbb80u, 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x38u;
    RecvPacketControl(0xeu, 0x100fbc30u, 0u);
    return;
}
