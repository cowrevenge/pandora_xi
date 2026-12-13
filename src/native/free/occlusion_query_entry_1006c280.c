/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "occlusion_query_entry_1006c280.h"
#include "KO_MapLocation_fn_1000bb10_1000bb10.h"
#include "KO_MapLocation_fn_1000bb20_1000bb20.h"

uint32_t occlusion_query_entry(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t2 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088));
    xi_st8(XI_PTR(unsigned char *, t1) + (2088), (uint8_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(void))(uintptr_t)0x1006c9b0u)();
    t4 = machine_edx;
    (KO_MapLocation_fn_1000bb20(), 0u);
    *out_edx = arg1;
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1006c300u)(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
    t6 = machine_edx;
    *out_edx = t6;
    (KO_MapLocation_fn_1000bb10(), 0u);
    t7 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088), (uint8_t)((uint8_t)t2));
    *out_edx = t7;
    return t5;
    return 0u;
}
