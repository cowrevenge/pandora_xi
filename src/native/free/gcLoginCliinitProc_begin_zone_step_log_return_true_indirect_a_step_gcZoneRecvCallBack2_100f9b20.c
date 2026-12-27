/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9b20 */
#define XI_TYPED
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2_100f9b20.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
void gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2(void *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((uint32_t)RecvPacketControl(0xau, (uintptr_t)c_100facf0, 0u));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *out_ecx = t1;
    *out_edx = t2;
    ((uint32_t)RecvPacketControl(0xbu, (uintptr_t)c_100fb730, 0u));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    ((uint32_t)RecvPacketControl(8u, (uintptr_t)c_100facd0, 0u));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    ((uint32_t)RecvPacketControl(5u, (uintptr_t)c_100faca0, 0u));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    ((uint32_t)RecvPacketControl(9u, (uintptr_t)c_100fbd40, 0u));
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    ((uint32_t)RecvPacketControl(0x44u, (uintptr_t)c_100fcb70, 0u));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    ((uint32_t)RecvPacketControl(0x69u, (uintptr_t)c_100f9ba0, 0u));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    *out_ecx = t13;
    *out_edx = t14;
    ((uint32_t)RecvPacketControl(0xdu, (uintptr_t)c_100fbb80, 0u));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    ((uint32_t)RecvPacketControl(0xeu, (uintptr_t)c_100fbc30, 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2(a0, a1, a2, a3, a4) gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
