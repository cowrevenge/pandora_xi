/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "CYyCamMng2_SetDefaultDistances_1001e590.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmCameraManager_YmCameraManager_ctor_1001e600.h"
#include "camera_manager_set_camera_10015100.h"

void CYyCamMng2_CreateGlobal(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = (Mem_AllocDefault(0x118u, edx, edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = (YmCameraManager_YmCameraManager_ctor(eax, eax, eax, edx, &pnx_callee_eax), 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    XI_GLOBAL(uint32_t, 0x10456d6cu) = (uint32_t)(eax);
;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CYyCamMng2_SetDefaultDistances(eax, eax, edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    t7 = (XI_GLOBAL(uint32_t, 0x10456d6cu));
    (camera_manager_set_camera(t7, eax, 0u, edx), 0u);
    return;
}
