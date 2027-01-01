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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t2 = xi_ld8(XI_PTR(unsigned char *, (uint16_t)t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t2 > 5u)
    {
        ebp = t1;
        goto L_100b2525;
    }
    eax = t2;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    edx = t2;
    ebp = t1;
    switch (eax)
    {
    case 0: goto L_100b22b2;
    case 1: goto L_100b2351;
    case 2: goto L_100b23b8;
    case 3: goto L_100b2416;
    case 4: case 5: goto L_100b2485;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100b22b2: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(ebp + 1u)));
    *out_edx = edx;
    t37 = GetSCItemNamePtrKansi(6u, ebp + 1u, (pnx_sp0_src - 0x38u), out_edx);
    t38 = (*out_edx);
    if ((uint8_t)t37 != 0u)
    {
        eax = t37;
        edx = t38;
        goto L_100b22e0;
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b22e0: ;
    t39 = CodeQUERY_7XiEventFv_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if ((uint8_t)t39 != 0u)
    {
        eax = t39;
        goto L_100b2301;
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b2301: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xffffffffu));
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c350u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = t40;
    t41 = XiEvent_open_mapframe_menu(1u, 1u, 6u, t40, 0xffffffffu, (*out_edx), (pnx_sp0_src - 0x48u), out_ecx, out_edx);
    t42 = (*out_edx);
    t43 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), (*out_eax), t42, (pnx_sp0_src - 0x34u), out_edx);
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t43);
    if (t43 != 0u)
    {
        eax = t43;
        xi_st32(XI_PTR(unsigned char *, eax + 0x53cu), (uint32_t)(0x101f9510u));
    }
    t44 = xi_ld32(pnx_sp0 + (-48));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u))));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t44;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b2351: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t28 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_edx);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = t29;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t30 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
    xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t30));
    *out_edx = t31;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t32 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t33 = (*out_edx);
    xi_st16(pnx_sp0 + (-30), (uint16_t)((uint16_t)t32));
    t34 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), (*out_eax), t33, (pnx_sp0_src - 0x34u), out_edx);
    t35 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t34);
    if (t34 != 0u)
    {
        eax = t34;
        edx = t35;
        ebx = t28;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
        { pnx_callee_eax = (*out_eax); (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), &pnx_callee_eax), pnx_callee_eax); }
    }
    t36 = xi_ld32(pnx_sp0 + (-48));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(ebp + 8u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t36;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b23b8: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(ebp + 1u)));
    t24 = CodeQUERY_7XiEventFv_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_ebp), (*out_ebx), (*out_edi), ebp + 1u, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t25 = (*out_edx);
    if ((uint8_t)t24 != 0u)
    {
        eax = t24;
        edx = t25;
        goto L_100b23e3;
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b23e3: ;
    *out_eax = eax;
    t26 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), (*out_eax), edx, (pnx_sp0_src - 0x34u), out_edx);
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t26);
    if (t26 != 0u)
    {
        eax = t26;
        xi_st32(XI_PTR(unsigned char *, eax + 0x53cu), (uint32_t)(0x1013e6a0u));
    }
    t27 = xi_ld32(pnx_sp0 + (-48));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u))));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t27;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b2416: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t17 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_edx);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-30), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    *out_edx = t18;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t19 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t20 = (*out_edx);
    xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t19));
    xi_st8(pnx_sp0 + (-29), (uint8_t)(0u));
    t21 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), (*out_eax), t20, (pnx_sp0_src - 0x34u), out_edx);
    t22 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t21);
    if (t21 != 0u)
    {
        eax = t21;
        edx = t22;
        ebx = t17;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
        { pnx_callee_eax = (*out_eax); (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), &pnx_callee_eax), pnx_callee_eax); }
    }
    t23 = xi_ld32(pnx_sp0 + (-48));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(ebp + 6u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t23;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_100b2485: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t4 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    eax = 0xffffffffu;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-30), (uint8_t)(1u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t6 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_ecx);
    xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    xi_st8(pnx_sp0 + (-29), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, t9 + t8 + 1u)) != 5u) - 1u & 2u));
    *out_eax = t8;
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t10 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
    *out_edx = t11;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t12 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    *out_edx = t13;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t14 = (XiEvent_getwork(0xau, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
    t16 = query_window_get_or_create(XI_CAST(unsigned char *, 0x10621838u), (*out_eax), t15, (pnx_sp0_src - 0x34u), out_edx);
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t16);
    if (t16 != 0u)
    {
        eax = t16;
        ebx = t4;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
        { pnx_callee_eax = (*out_eax); (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), &pnx_callee_eax), pnx_callee_eax); }
    }
    ebp = ebp + 0xcu;
L_100b2525: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)ebp));
    return;
}
