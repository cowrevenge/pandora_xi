/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_OnInitialUpdatePrimitive_10197b80.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

void FsChatFilterConfigMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    case 0x10197b99u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10197b99;
    case 0x10197ba0u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10197ba0;
    case 0x10197bb1u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10197bb1;
    case 0x10197bbfu: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10197bbf;
    default: break;
    }
E_10197b80:
    t1 = xi_ld32(self + (8));
    xi_st32(self + (24), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(1u, 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
    edi = t1;
E_10197b99:
    *out_edi = edi;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
E_10197ba0:
    t4 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t4) + (133), (uint8_t)(0u));
    *out_eax = t4;
    *out_edx = xi_ld32(self + (0));
    t5 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (68))))((uint32_t)(uintptr_t)(self)));
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_10197bb1:
    t8 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, t8), eax, 0xeu, eax, t8, edx, edx, &pnx_callee_eax), 0u);
E_10197bbf:
    t9 = xi_ld32(self + (24));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
    xi_st32(XI_PTR(unsigned char *, t10) + (20), (uint32_t)(t9));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return;
}
