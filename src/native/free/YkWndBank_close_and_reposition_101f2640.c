/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_close_and_reposition_101f2640.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "YkWndItem_Close_101f2600.h"

void YkWndBank_close_and_reposition(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663740u));
        goto L_101f26e9;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    t1 = (XI_GLOBAL(uint32_t, 0x10663754u));
    xi_st32(self + (92), (uint32_t)(t1));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        edx = t4;
        xi_st8(self + (71), (uint8_t)(1u));
    }
    else
    {
        eax = t3;
        edx = t4;
        xi_st8(self + (71), (uint8_t)((uint8_t)eax));
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
    (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8))), 0x10u, 0x30u, (XI_GLOBAL(uint32_t, 0x10663740u)), in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8))), in_edi, (*out_edx), in_esi, (XI_GLOBAL(uint32_t, 0x10663740u)), in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    xi_st16(XI_PTR(unsigned char *, t5) + (56), (uint16_t)(0x10u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t5, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103820d0u));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103820d0u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x103820d0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_101f26e9: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    YkWndItem_Close((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    return;
}
