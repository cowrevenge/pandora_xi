/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_OnDrawPrimitive_1020e310.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

uint32_t YkWndSearchMenuName_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edi = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 1u, 1u, in_ebx, 0u, edx, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8)) + 2u;
        ecx = xi_ld32(self + (20));
        edx = xi_ld32(pnx_sp0 + (-6)) + 2u;
        goto L_1020e37e;
    }
    eax = xi_ld32(pnx_sp0 + (-8)) + 2u;
    ecx = xi_ld32(self + (20));
    edx = xi_ld32(pnx_sp0 + (-6)) + 2u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x5au));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(int16_t)edx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)eax));
    *out_edx = (uint32_t)(int16_t)edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t2 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, ecx), in_esi, in_esi, (pnx_sp0_src - 0x24u), out_eax, &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x20u;
    t4 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(self + (20))), in_esi, in_esi, (pnx_sp0_src - 0x28u), out_eax, &pnx_callee_esi);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x24u;
    t6 = pnx_gcall_at(pnx_esp, 0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (20))), 0u, 6u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), 0x5au, 1u);
    t7 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_1020e37e: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x5au));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (uint32_t)(uintptr_t)(YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), eax, edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), 0x80808080u, eax, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), 0x5au, eax, edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), 0x80808080u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t9 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
}
