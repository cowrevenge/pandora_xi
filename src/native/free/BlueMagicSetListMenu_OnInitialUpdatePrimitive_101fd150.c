/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_OnInitialUpdatePrimitive_101fd150.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "get_font_by_index_101c8c30.h"

void BlueMagicSetListMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x101fd163u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd163;
    case 0x101fd169u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd169;
    case 0x101fd16du: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd16d;
    case 0x101fd1bau: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd1ba;
    case 0x101fd1cau: eax = in_eax; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd1ca;
    default: break;
    }
E_101fd150:
    t1 = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    t2 = xi_ld8(self + (20));
    xi_st8(XI_PTR(unsigned char *, t1) + (18), (uint8_t)(1u));
    if ((uint8_t)t2 != 0u)
    {
        eax = t1;
E_101fd169:
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(2u));
    }
    else
    {
        eax = t1;
E_101fd163:
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(0u));
    }
E_101fd16d:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    t3 = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101ebf10u)(t3, 0x10u, 0x30u, 0x10u);
    t5 = machine_edx;
    *out_edx = t5;
    t6 = xi_ld32(self + (8));
    t7 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u)));
    t8 = in_ecx;
    t9 = machine_edx;
    t10 = xi_ld16(self + (36));
    t11 = xi_ld16(self + (38));
    xi_st16(self + (44), (uint16_t)((uint16_t)(t10 + 0x28u)));
    xi_st16(self + (46), (uint16_t)((uint16_t)(t11 + 0x38u)));
    *out_edx = (t9 & 0xffff0000u) | (uint16_t)(t11 + 0x38u);
    t12 = (get_font_by_index(0x11u, &pnx_callee_eax), 0u);
    t13 = machine_edx;
    xi_st32(self + (32), (uint32_t)(t12));
    if (t12 != 0u)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        edx = t13;
E_101fd1ba:
        t14 = xi_ld32(self + (8));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t15 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, t14, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t16 = machine_edx;
        eax = t15;
        edx = t16;
    }
E_101fd1ca:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
