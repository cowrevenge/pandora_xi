/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_OnInitialUpdatePrimitive_1013e590.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t CTkItemInfo_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27u)) - 1u > 4u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27u)) - 1u;
        goto L_1013e633;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27u)) - 1u;
    switch (eax)
    {
    case 4: goto L_1013e5ae;
    case 0: goto L_1013e5ca;
    case 1: goto L_1013e5e5;
    case 2: goto L_1013e600;
    case 3: goto L_1013e61b;
    default: XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_1013e5ae: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x82u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xf0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, t6 + 0x38u), (uint16_t)(0u));
    eax = t6;
    edx = in_edx;
    loc_8 = 0x82u;
    loc_4 = 0xf0u;
L_1013e64c: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x371u)) != 0u)
    {
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(XI_PTR(unsigned char *, t8 + 0x38u), (uint16_t)(0u));
        eax = t8;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t9 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x372u), (uint16_t)((uint16_t)t9));
    CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, t11), t10, t9, t9, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return reg_eax;
L_1013e5ca: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x82u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xf0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, t5 + 0x38u), (uint16_t)(0xau));
    edx = t5;
    loc_8 = 0x82u;
    loc_4 = 0xf0u;
    goto L_1013e64c;
L_1013e5e5: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, t4 + 0x38u), (uint16_t)(0x50u));
    eax = t4;
    edx = in_edx;
    loc_8 = 0x10u;
    loc_4 = 0x30u;
    goto L_1013e64c;
L_1013e600: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x82u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x104u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, t3 + 0x38u), (uint16_t)(0xau));
    edx = t3;
    loc_8 = 0x82u;
    loc_4 = 0x104u;
    goto L_1013e64c;
L_1013e61b: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x10u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, t2 + 0x38u), (uint16_t)(0x50u));
    eax = t2;
    edx = in_edx;
    loc_8 = 0x10u;
    loc_4 = 0x10u;
    goto L_1013e64c;
L_1013e633: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xf0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, t7 + 0x38u), (uint16_t)(0xcu));
    edx = t7;
    loc_8 = 0x10u;
    loc_4 = 0xf0u;
    goto L_1013e64c;
    return 0u;
}
