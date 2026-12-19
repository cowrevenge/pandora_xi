/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022adb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitemSub_Create_1022adb0.h"
#include "KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance_10229510.h"
#include "menu_sortyn_fn_10222600_10222600.h"

void KaMenuEvitemSub_Create(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t8;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance(arg1), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x5fu);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u)), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi)));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (menu_sortyn_fn_10222600((uint32_t)(uintptr_t)(self), XI_CAST(struct menu_sortyn *, 0x1022ae00u), 0u, (uint32_t)(uintptr_t)(self + 0x74u), 0x1cu, 0x1eu, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
