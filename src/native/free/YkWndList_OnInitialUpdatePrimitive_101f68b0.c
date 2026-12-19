/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f68b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_OnInitialUpdatePrimitive_101f68b0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

void YkWndList_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;

    t1 = (in_eax & 0xffff0000u) | xi_ld16(self + (24));
    t2 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (32)));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(self + (8))), t2, t1, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (134), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = xi_ld32(self + (0));
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (68))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3 & 0xffffff00u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))))); return;
}
