/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_ProjectViewToClip_10027870.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "MathVector_ReturnThis_10027990.h"

void Gfx_ProjectViewToClip(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-68)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(3u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = t1;
    t2 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10026e90u)(arg1, arg2);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_edx = t5;
    t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10028320u)(arg1);
    t7 = machine_edx;
    ((uint32_t (*)(void))(uintptr_t)0x100279a0u)();
    return;
}
