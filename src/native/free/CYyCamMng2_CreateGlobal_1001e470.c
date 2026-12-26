/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "CYyCamMng2_SetDefaultDistances_1001e590.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmCameraManager_YmCameraManager_ctor_1001e600.h"
#include "camera_manager_set_camera_10015100.h"

void CYyCamMng2_CreateGlobal(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t1 = Mem_AllocDefault(0x118u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (YmCameraManager_YmCameraManager_ctor(eax, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    XI_GLOBAL(uint32_t, 0x10456d6cu) = (uint32_t)(eax);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    (CYyCamMng2_SetDefaultDistances(eax, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = (XI_GLOBAL(uint32_t, 0x10456d6cu));
    (camera_manager_set_camera(t7, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
}
