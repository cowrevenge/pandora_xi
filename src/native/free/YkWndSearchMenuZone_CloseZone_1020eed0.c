/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020eed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#include "YkWndList_SetItem_101f7020.h"

void YkWndSearchMenuZone_CloseZone(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (116))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = machine_edx;
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st8(self + (73), (uint8_t)(1u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    t4 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, (uint32_t)(uintptr_t)(self), t3, t3, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = t5;
    ((void)pnx_gcall(0x1020e530u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t5))); return;
}
