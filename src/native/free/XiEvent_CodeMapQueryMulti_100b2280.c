/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMapQueryMulti_100b2280.h"
#include "CodeQUERY_7XiEventFv_native_100b25f0.h"
#include "GetSCItemNamePtrKansi_100b2550.h"
#include "XiEvent_CodeMapQueryMulti_inner_step_1014e070.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "query_window_get_or_create_1015ea30.h"

void XiEvent_CodeMapQueryMulti(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = (in_ebp & 0xffff0000u) | xi_ld16(self + (598));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if (t2 > 5u)
    {
        ebp = t1;
        goto L_100b2525;
    }
    eax = t2;
    ecx = xi_ld32(self + (32));
    edx = t2;
    ebp = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x100b2534u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x100b22b2u: goto L_100b22b2;
    case 0x100b2351u: goto L_100b2351;
    case 0x100b23b8u: goto L_100b23b8;
    case 0x100b2416u: goto L_100b2416;
    case 0x100b2485u: goto L_100b2485;
    default: XI_TRAP(0x100b22abu, "switch");
    }
    return;
L_100b22b2: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
    xi_st16(self + (598), (uint16_t)((uint16_t)(ebp + 1u)));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x48u);
    t37 = GetSCItemNamePtrKansi(6u, ebp + 1u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    if ((uint8_t)t37 != 0u)
    {
        eax = t37;
        edx = t38;
        goto L_100b22e0;
    }
    xi_st8(self + (602), (uint8_t)(1u));
    xi_st16(self + (598), (uint16_t)((uint16_t)ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b22e0: ;
    pnx_esp = pnx_sp0_src - 0x30u;
    t39 = (uint32_t)(uintptr_t)(CodeQUERY_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, ebp, ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t39 != 0u)
    {
        eax = t39;
        goto L_100b2301;
    }
    xi_st8(self + (602), (uint8_t)(1u));
    xi_st16(self + (598), (uint16_t)((uint16_t)ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b2301: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xffffffffu));
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = t40;
    pnx_esp = pnx_sp0_src - 0x30u;
    t41 = (XiEvent_open_mapframe_menu(6u, t40, 0xffffffffu, 1u, 1u, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_edx);
    t43 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), eax, t42, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t43);
;
    if (t43 != 0u)
    {
        eax = t43;
        xi_st32(XI_PTR(unsigned char *, eax) + (1340), (uint32_t)(0x101f9510u));
    }
    t44 = xi_ld32(pnx_sp0 + (-48));
    xi_st16(self + (598), (uint16_t)(xi_ld16(self + (598))));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t44;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b2351: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;
    t28 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t29 = (*out_edx);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = t29;
    t30 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
    xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t30));
    *out_edx = t31;
    t32 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t33 = (*out_edx);
    xi_st16(pnx_sp0 + (-30), (uint16_t)((uint16_t)t32));
    t34 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), eax, t33, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t34);
;
    if (t34 != 0u)
    {
        eax = t34;
        edx = t35;
        ebx = t28;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
        pnx_esp = pnx_sp0_src - 0x30u;
        (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0u);
    }
    t36 = xi_ld32(pnx_sp0 + (-48));
    xi_st16(self + (598), (uint16_t)((uint16_t)(ebp + 8u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t36;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b23b8: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(ebp + 1u)));
    pnx_esp = pnx_sp0_src - 0x30u;
    t24 = (uint32_t)(uintptr_t)(CodeQUERY_7XiEventFv_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, ebp, ebx, edi, ebp + 1u, in_esi, ebp, ebx, edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t25 = (*out_edx);
    if ((uint8_t)t24 != 0u)
    {
        eax = t24;
        edx = t25;
        goto L_100b23e3;
    }
    xi_st8(self + (602), (uint8_t)(1u));
    xi_st16(self + (598), (uint16_t)((uint16_t)ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b23e3: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x30u;
    t26 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t26);
;
    if (t26 != 0u)
    {
        eax = t26;
        xi_st32(XI_PTR(unsigned char *, eax) + (1340), (uint32_t)(0x1013e6a0u));
    }
    t27 = xi_ld32(pnx_sp0 + (-48));
    xi_st16(self + (598), (uint16_t)(xi_ld16(self + (598))));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t27;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b2416: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;
    t17 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t18 = (*out_edx);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-30), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    *out_edx = t18;
    t19 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t20 = (*out_edx);
    xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t19));
    xi_st8(pnx_sp0 + (-29), (uint8_t)(0u));
    t21 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), eax, t20, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t21);
;
    if (t21 != 0u)
    {
        eax = t21;
        edx = t22;
        ebx = t17;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
        pnx_esp = pnx_sp0_src - 0x30u;
        (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0u);
    }
    t23 = xi_ld32(pnx_sp0 + (-48));
    xi_st16(self + (598), (uint16_t)((uint16_t)(ebp + 6u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t23;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b2485: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;
    t4 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t5 = (*out_edx);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-30), (uint8_t)(1u));
    *out_eax = eax;
    t6 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t7 = (*out_ecx);
    xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
    t8 = xi_ld32(self + (32));
    t9 = xi_ld16(self + (598));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-29), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, t9 + t8 + 1u)) != 5u) - 1u & 2u));
    *out_eax = t8;
    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
    t16 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), eax, t15, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t16);
;
    if (t16 != 0u)
    {
        eax = t16;
        ebx = t4;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
        pnx_esp = pnx_sp0_src - 0x30u;
        (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0u);
    }
    ebp = ebp + 0xcu;
L_100b2525: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)ebp));
    return;
}
