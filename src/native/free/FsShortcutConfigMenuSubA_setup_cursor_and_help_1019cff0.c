/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019cff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenuSubA_setup_cursor_and_help_1019cff0.h"
#include "FsShortcutConfigMenuSubA_setup_cursor_and_help_set_global_helper_10123ef0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

void FsShortcutConfigMenuSubA_setup_cursor_and_help(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1019d017u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019d017;
    case 0x1019d01eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019d01e;
    case 0x1019d02du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019d02d;
    case 0x1019d061u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019d061;
    case 0x1019d068u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019d068;
    default: break;
    }
E_1019cff0:
    t1 = xi_ld32(self + (8));
    xi_st32(self + (36), (uint32_t)(0x1du));
    xi_st32(self + (108), (uint32_t)(0x1037a218u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(1u, 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
    edi = t1;
E_1019d017:
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    t4 = ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_1019d01e:
    t6 = (eax & 0xffff0000u) | xi_ld16(self + (36));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(self + (8))), t6, 0xeu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edx, edx, &pnx_callee_eax), 0u);
E_1019d02d:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    t7 = xi_ld32(self + (20));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
    xi_st32(XI_PTR(unsigned char *, t8) + (20), (uint32_t)(t7));
    *out_eax = t8;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t9 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    t10 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (40))))(t9, 2u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
    t12 = in_ecx;
    t13 = machine_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
E_1019d061:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));

    (FsShortcutConfigMenuSubA_setup_cursor_and_help_set_global_helper(0u), 0u);
    t14 = machine_edx;
    edx = t14;
E_1019d068:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x29u);
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(self + (40), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
