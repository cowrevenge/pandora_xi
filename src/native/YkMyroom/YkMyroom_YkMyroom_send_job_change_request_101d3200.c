/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_send_job_change_request_101d3200.h"

uint32_t YkMyroom_YkMyroom_send_job_change_request(uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    t1 = (XI_GLOBAL(uint32_t, 0x10485641u));
    t2 = (XI_GLOBAL(uint32_t, 0x10485643u));
    xi_st8(pnx_sp0 + (-20), (uint8_t)((uint8_t)t1));
    t3 = (XI_GLOBAL(uint32_t, 0x10485642u));
    t4 = (XI_GLOBAL(uint32_t, 0x10485640u));
    xi_st8(pnx_sp0 + (-3), (uint8_t)((uint8_t)t3));
    xi_st8(pnx_sp0 + (-2), (uint8_t)((uint8_t)t3 != 0u));
    t5 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    xi_st8(pnx_sp0 + (-19), (uint8_t)((uint8_t)t2));
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)t4));
    if (t5 == 0u)
    {
        eax = t5;
        edx = (in_edx & 0xffffff00u) | t4;
    }
    else
    {
        eax = t5;
        edx = (in_edx & 0xffffff00u) | t4;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
        xi_st8(XI_PTR(unsigned char *, eax) + (2064), (uint8_t)(1u));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        edi = eax + 0x7f8u;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
