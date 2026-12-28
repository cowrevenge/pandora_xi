/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101508f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_OnUpdatePrimitive_101508f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CTkTarget_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* 101508f3: mov ecx, dword ptr [esi + 8] */
    /* 101508f6: lea eax, [esi + 0x4c] */
    /* 101508f9: push eax */
    /* 101508fa: call 0x10118f70 */
    *out_eax = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4Cu)), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4Cu)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));

    /* 101508ff: lea ecx, [esi + 0x54] */
    /* 10150902: push ecx */
    /* 10150903: mov ecx, dword ptr [esi + 8] */
    /* 10150906: call 0x10118f70 */
    *out_eax = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u)), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));

    /* 1015090b: pop esi */
    *out_esi = saved_esi;

    /* 1015090c: ret */
    /* eax and edx are whatever the second call left behind. */
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
