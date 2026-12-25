/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_call_helper_b_10021500.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YmCameraManager_CloseUp_1001ecb0.h"

uint32_t YmCameraManager_YmCameraManager_call_helper_b(struct YmCameraManager *self, uint32_t arg0, uint32_t arg1, uint32_t entry_esi, uint32_t esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t esp = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* First call: thiscall FUN_1001e780(self, arg0)
       Original stack before call:
         esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
         [esp]     = arg0
         [esp + 4] = saved esi
       The callee pops its one stack argument, leaving esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)). */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = arg0;
    *out_eax = (Camera_SetTargetIfMoved(XI_PTRP(unsigned char *, self), arg0, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* Second call: thiscall FUN_1001ecb0(self, arg1)
       Original stack before call:
         esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
         [esp]     = arg1
         [esp + 4] = saved esi
       The callee pops its one stack argument, leaving esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)). */
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = YmCameraManager_CloseUp(XI_PTRP(unsigned char *, self), arg1, 0u, 0u, 0u, (pnx_esp - 0x8u), arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);

    /* pop esi */
    *out_esi = entry_esi;

    /* ret 8 */
    pnx_esp = pnx_sp0_src - 0x4u;

    return (*out_eax);
    return 0u;
}
