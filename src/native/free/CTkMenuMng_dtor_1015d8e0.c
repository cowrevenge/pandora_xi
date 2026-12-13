/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_dtor_1015d8e0.h"
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "CTkObList_dtor_10126370.h"

void CTkMenuMng_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CTkMenuMng_DeleteMenuAll(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_ebp, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u), 0u), 0u));
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), 0u), 0u));
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t6;
    CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), t5, (uint32_t)(uintptr_t)(self), t6); return;
    return;
}
