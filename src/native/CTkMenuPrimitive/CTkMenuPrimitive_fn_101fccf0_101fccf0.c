/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fccf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuPrimitive_fn_101fccf0_101fccf0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_maplist_fn_101fcae0_101fcae0.h"
#include "menu_maplist_fn_101fcd60_101fcd60.h"

void CTkMenuPrimitive_fn_101fccf0(uint32_t pnx_entry, struct CTkMenuPrimitive *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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
    switch (pnx_entry)
    {
    case 0x101fccf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuPrimitive *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fccf8;
    case 0x101fcd0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuPrimitive *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcd0b;
    case 0x101fcd29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuPrimitive *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcd29;
    case 0x101fcd43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuPrimitive *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcd43;
    case 0x101fcd4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuPrimitive *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcd4a;
    default: break;
    }

    t1 = (menu_maplist_fn_101fcd60(XI_CAST(struct menu_maplist *, (uint32_t)(uintptr_t)(self)), in_edx, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_101fccf8: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint16_t)(0xffffu));
    *out_eax = eax;
    *out_edx = edx;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    E_101fcd0b: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x12cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t6));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x49u), (uint8_t)(1u));
    t7 = YkWndList_SetLine(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 5u, t6);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    E_101fcd29: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(3u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x10382188u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0x10u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t9 = (menu_maplist_fn_101fcae0(0u, XI_CAST(struct menu_maplist *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    eax = t9;
    E_101fcd43: ;
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x70u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    E_101fcd4a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(0u));
    *out_esi = in_esi;
    return;
}
