/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bda90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_100bda90.h"
#include "XiAtelMess_fn_10087cb0_10087cb0.h"
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_inner_step(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    XI_GLOBAL(uint32_t, 0x1048a2e4u) = (uint8_t)(0u);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (0)));
    t1 = XiAtelMess_fn_10087cb0(arg1);
    t2 = machine_edx;
    if (t1 == 0u) goto L_100bdaca;
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1048a2e4u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax + 4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = item_container_is_accessible_wrapper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), eax + 4u, 0x1048a2e4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, eax + 4u);
    if ((uint8_t)t3 == 0u) goto L_100bdaca;
    return 0x1048a2e4u;
L_100bdaca: ;
    return 0u;
    return eax;
}
