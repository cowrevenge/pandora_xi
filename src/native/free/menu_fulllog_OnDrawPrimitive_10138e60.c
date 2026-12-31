/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fulllog_OnDrawPrimitive_10138e60.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

uint32_t menu_fulllog_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(self + (1112)) == 0u)
    {
        eax = 0u;
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (1112));
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (1112));
        t1 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
        t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_esi, (pnx_sp0_src - 0x14u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x458u));
        t3 = xi_ld32(pnx_sp0 + (-6)) + 6u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-8)) + 4u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x64u));
        *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x458u), t4, t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x458u), 0x80808080u, eax, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_sp0_src - 0x24u), 0x64u, t4, t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x458u), 0x80808080u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
