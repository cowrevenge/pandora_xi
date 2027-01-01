/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_OnInitialUpdatePrimitive_101fd150.h"
#include "BlueMagicSetListMenu_open_list_101ebf10.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "get_font_by_index_101c8c30.h"

uint32_t BlueMagicSetListMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    switch (pnx_entry)
    {
    case 0x101fd163u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd163;
    case 0x101fd169u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd169;
    case 0x101fd16du: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd16d;
    case 0x101fd1bau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd1ba;
    case 0x101fd1cau: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fd1ca;
    default: break;
    }

    t1 = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    t2 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x12u), (uint8_t)(1u));
    if ((uint8_t)t2 != 0u)
    {
        eax = t1;
    E_101fd169: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0x10u), (uint8_t)(2u));
    }
    else
    {
        eax = t1;
    E_101fd163: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0x10u), (uint8_t)(0u));
    }
    E_101fd16d: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    t3 = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    t4 = (BlueMagicSetListMenu_open_list(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))), 0x10u, t3, 0x10u, 0x30u, reg_ebx, (*out_edi), in_edx, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t7 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t6), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)(self) + 0x24u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint16_t)((uint16_t)(t10 + 0x28u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint16_t)((uint16_t)(t11 + 0x38u)));
    *out_edx = (t9 & 0xffff0000u) | (uint16_t)(t11 + 0x38u);
    t12 = (get_font_by_index(0x11u, &pnx_callee_eax), pnx_callee_eax);
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t12));
    if (t12 != 0u)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        edx = t13;
    E_101fd1ba: ;
        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        *out_edx = edx;
        t15 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, t14, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    E_101fd1ca: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
