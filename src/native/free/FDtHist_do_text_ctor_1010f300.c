/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_do_text_ctor_1010f300.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtHist_do_text_ctor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-12)));
    (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, &pnx_callee_eax), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = t1;
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1010f270u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = t2;
    t3 = (GNString_ctor_RC8GNString(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, arg1, 0u, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return arg1;
    return 0u;
}
