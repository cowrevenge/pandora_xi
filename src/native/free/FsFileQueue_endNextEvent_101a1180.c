/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_endNextEvent_101a1180.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_endNextEvent(unsigned char *self, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, &pnx_callee_edx);
    t1 = machine_edx;
    if ((int32_t)xi_ld32(self + (12)) <= 0)
    {
        edx = t1;
        goto L_101a1201;
    }
    edx = t1;
    if (xi_ld8(self + (24)) == 0u) goto L_101a1201;
    t2 = xi_ld32(self + (16));
    xi_st8(self + (24), (uint8_t)(0u));
    t3 = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, t2 * 0x124u + t3 + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 * 0x124u + t3 + 0x108u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 * 0x124u + t3 + 0x10cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 * 0x124u + t3 + 0x110u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 * 0x124u + t3 + 0x114u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 * 0x124u + t3 + 0x118u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 * 0x124u + t3 + 0x11cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 * 0x124u + t3 + 0x120u), (uint32_t)(0u));
    t4 = xi_ld32(self + (16)) + 1u;
    t5 = xi_ld32(self + (8));
    t6 = xi_ld32(self + (16));
    xi_st32(self + (16), (uint32_t)(t4));
    if ((int32_t)(t6 + 1u) < (int32_t)t5)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        xi_st32(self + (16), (uint32_t)(0u));
    }
    t7 = xi_ld32(self + (12)) - 1u;
    t8 = xi_ld32(self + (28));
    xi_st32(self + (12), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, t8), 0u);
    return 1u;
L_101a1201: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0u);
    return 0xffffffffu;
    return 0u;
}
