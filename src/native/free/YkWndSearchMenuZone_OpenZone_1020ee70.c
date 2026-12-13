/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ee70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"
#include "YkWndList_SetLine_101f6700.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#include "get_font_by_index_101c8c30.h"

void YkWndSearchMenuZone_OpenZone(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1020ee78u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020ee78;
    case 0x1020ee85u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020ee85;
    case 0x1020eea3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020eea3;
    case 0x1020eebdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020eebd;
    default: break;
    }
E_1020ee70:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YkWndSearchMenuZone_CloseZone((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_1020ee78:
    xi_st16(self + (88), (uint16_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t4 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_1020ee85:
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (300));
    xi_st32(self + (104), (uint32_t)(t6));
    xi_st32(self + (52), (uint32_t)(t6));
    xi_st8(self + (73), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (uint32_t)(uintptr_t)((YkWndList_SetLine((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u), 0u));
    t8 = machine_edx;
    eax = t7;
    edx = t8;
E_1020eea3:
    xi_st16(self + (22), (uint16_t)(3u));
    xi_st32(self + (48), (uint32_t)(0x103859b4u));
    xi_st16(self + (38), (uint16_t)(0x10u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    t9 = ((uint32_t (*)(void))(uintptr_t)0x1020ebf0u)();
    eax = t9;
E_1020eebd:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = xi_ld32(self + (0));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))))(eax, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(self + (0)))); return;
    return;
}
