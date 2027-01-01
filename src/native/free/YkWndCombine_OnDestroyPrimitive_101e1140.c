/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_OnDestroyPrimitive_101e1140.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_YkWndList_DestroyMenu_101e2c10.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

void YkWndCombine_OnDestroyPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    switch (pnx_entry)
    {
    case 0x101e1158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1158;
    case 0x101e1172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1172;
    case 0x101e117cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e117c;
    case 0x101e1183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e1183;
    case 0x101e118au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e118a;
    case 0x101e119fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e119f;
    case 0x101e11a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e11a4;
    default: break;
    }

    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f2c4u, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) != 2u)
    {
        eax = t1;
        edx = t2;
        goto L_101e1172;
    }
    eax = t1;
    edx = t2;
    E_101e1158: ;
    *out_eax = eax;
    *out_edx = edx;
    t3 = YkWndList_YkWndList_DestroyMenu(XI_CAST(struct YkWndList *, (XI_GLOBAL(uint32_t, 0x106634c4u))), (pnx_sp0_src - 0x8u), out_edx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = t4;
    { *out_eax = menu_tskill2_fn_101e06c0((uint32_t)(uintptr_t)(self)); return; }
L_101e1172: ;
    E_101e1172: ;
    if ((XI_GLOBAL(uint32_t, 0x10663740u)) == 0u) goto L_101e11a4;
    ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
    E_101e117c: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au));
        goto L_101e119f;
    }
    E_101e1183: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
        goto L_101e119f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    E_101e118a: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, ecx), eax, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = t6;
    { *out_eax = menu_tskill2_fn_101e06c0((uint32_t)(uintptr_t)(self)); return; }
L_101e119f: ;
    E_101e119f: ;
    *out_eax = eax;
    *out_edx = edx;
    t7 = YkWndItem_Close(XI_CAST(unsigned char *, ecx), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x8u), out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_101e11a4: ;
    E_101e11a4: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = menu_tskill2_fn_101e06c0((uint32_t)(uintptr_t)(self)); return; }
}
