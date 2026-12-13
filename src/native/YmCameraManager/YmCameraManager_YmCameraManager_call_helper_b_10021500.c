/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_call_helper_b_10021500.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YmCameraManager_CloseUp_1001ecb0.h"

uint32_t YmCameraManager_YmCameraManager_call_helper_b(struct YmCameraManager *self, uint32_t arg0, uint32_t arg1, uint32_t entry_esi, uint32_t esi, uint32_t in_eax, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t esp = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* First call: thiscall FUN_1001e780(self, arg0)
       Original stack before call:
         esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))
         [esp]     = arg0
         [esp + 4] = saved esi
       The callee pops its one stack argument, leaving esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)). */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = arg0;
    (Camera_SetTargetIfMoved(XI_PTRP(unsigned char *, self), arg0, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* Second call: thiscall FUN_1001ecb0(self, arg1)
       Original stack before call:
         esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))
         [esp]     = arg1
         [esp + 4] = saved esi
       The callee pops its one stack argument, leaving esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)). */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    *out_esi = (uint32_t)(uintptr_t)(self);
    (YmCameraManager_CloseUp(XI_PTRP(unsigned char *, self), arg1, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* pop esi */
    *out_esi = entry_esi;

    /* ret 8 */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (12)));

    return in_eax;
    return 0u;
}
