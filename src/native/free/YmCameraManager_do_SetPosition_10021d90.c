/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_do_SetPosition_10021d90.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YmDB_SetProjection_10015290.h"

uint32_t YmCameraManager_do_SetPosition(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf8u);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((Camera_SetPosition((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf8u), 0u, (uint32_t)(uintptr_t)(self), 0u), 0u));
    t2 = machine_edx;
    t3 = (uint32_t)(uintptr_t)((Camera_SetTargetIfMoved((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x104u), (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t4 = in_ecx;
    t5 = xi_ld32(self + (276));
    d6 = (double)xi_ldf32(self + (272));
    xi_stf32(self + (92), (float)((float)d6));
    *out_edx = t5;
    t7 = (YmDB_SetProjection(t5, 0u, 0u, 0u), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return t7;
    return 0u;
}
