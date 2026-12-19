/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkData_OnDrawPrimitive_101e5b20.h"
#include "CTkChat_OnDrawPrimitive_shared_step_a_101cb860.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "item_container_is_accessible_101cb7a0.h"

void YkWndClinkData_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101e57b0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e57b0;
    case 0x101e5801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e5801;
    case 0x101e580du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e580d;
    case 0x101e582au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e582a;
    case 0x101e582eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e582e;
    case 0x101e583au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e583a;
    case 0x101e587bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e587b;
    case 0x101e5905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e5905;
    case 0x101e5928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e5928;
    case 0x101e5930u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e5930;
    case 0x101e5957u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101e5957;
    case 0x101e5960u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101e5960;
    case 0x101e599au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101e599a;
    case 0x101e59c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101e59c5;
    case 0x101e5a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101e5a71;
    case 0x101e5a80u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e5a80;
    case 0x101e5b28u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e5b28;
    case 0x101e5b2bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e5b2b;
    case 0x101e5b2eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e5b2e;
    case 0x101e5b33u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e5b33;
    case 0x101e5b38u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e5b38;
    case 0x101e5b3du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e5b3d;
    default: break;
    }
E_101e5b20:
    if (xi_ld32(self + (20)) == 0u) goto L_101e5b38;
    eax = xi_ld32(self + (20));
E_101e5b28:
    if (eax == 1u) goto L_101e5b33;
    eax = eax - 1u;
E_101e5b2b:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101e5b3d;
    }
E_101e5b2e:
E_101e5930:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (24));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 == 1u) goto L_101e5960;
    eax = t1;
E_101e5957:
    if (eax != 2u)
    {
        edx = in_edx;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_101e5a71;
    }
L_101e5960: ;
E_101e5960:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-36)));
    t2 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (t2 & 0xffffff00u) | xi_ld8(self + (24));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t4 = xi_ld32(pnx_sp0 + (-8));
    t5 = xi_ld32(pnx_sp0 + (-6));
    t6 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), t3, eax, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        ecx = t7;
        edx = t8;
        esi = t4 + 0x40u;
        edi = t5 + 0x14u;
        goto L_101e59c5;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    esi = t4 + 0x40u;
    edi = t5 + 0x14u;
E_101e599a:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80804040u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x71u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(7u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t9 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 7u, 0x71u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)esi));
    *out_edx = (uint32_t)(int16_t)esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-12)));
    t10 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)esi), (uint32_t)(uintptr_t)((uint32_t)(int16_t)edi), (uint32_t)(uintptr_t)(t9), 0u, 0x80804040u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t11 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t11;
    return;
L_101e57b0: ;
E_101e57b0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t36 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-36)));
    t37 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = xi_ld32(pnx_sp0 + (-6)) + 0x14u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t38));
    *out_edx = xi_ld32(pnx_sp0 + (-6));
    t39 = (XI_GLOBAL(uint32_t, 0x10663520u));
    t40 = xi_ld32(pnx_sp0 + (-6));
    t41 = xi_ld32(pnx_sp0 + (-8));
    t42 = (YkWndClinkItem_fn_101e34d0(t39, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (t42 == 0u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        ebp = t41 + 0x40u;
        edi = t38;
        goto L_101e5905;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
    ebp = t41 + 0x40u;
    esi = t42;
    edi = t38;
E_101e5801:
    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u) goto L_101e5905;
E_101e580d:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    t45 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t45));
    *out_eax = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    *out_ecx = t45;
    *out_edx = edx;
    t46 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t47 = item_container_is_accessible(t45, t46);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (t47 == 0u)
    {
        eax = t47;
        edx = t49;
        goto L_101e5928;
    }
    eax = t47;
    ecx = t48;
    edi = t47;
E_101e582a:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
E_101e583a:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edi + 9u));
        *out_eax = eax;
        *out_edx = edi + 9u;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
        t50 = (CTkChat_OnDrawPrimitive_shared_step_c(edi + 9u, 0u, ecx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t51 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t50));
        t52 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t52));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)ebp));
        *out_eax = t52;
        *out_ecx = (uint32_t)(int16_t)ebp;
        *out_edx = t51;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-12)));
        t53 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)ebp), (uint32_t)(uintptr_t)(t52), (uint32_t)(uintptr_t)(t50), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t54 = (*out_ecx);
        t55 = (*out_edx);
        t56 = xi_ld8(XI_PTR(unsigned char *, edi) + (6));
        t57 = xi_ld8(XI_PTR(unsigned char *, edi) + (7));
        xi_st8(pnx_sp0 + (-12), (uint8_t)(t56 & 0xfu));
        xi_st8(pnx_sp0 + (-16), (uint8_t)(t57 & 0xfu));
        eax = (t53 & 0xffffff00u) | t56 >> 4u;
    }
    else
    {
E_101e582e:
        xi_st8(pnx_sp0 + (-12), (uint8_t)(7u));
        xi_st8(pnx_sp0 + (-16), (uint8_t)(7u));
        eax = (eax & 0xffffff00u) | 7u;
    }
E_101e587b:
    t58 = xi_ld32(pnx_sp0 + (-8));
    xi_st8(pnx_sp0 + (-20), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t59 = (uint8_t)xi_ld32(pnx_sp0 + (-20)) * 0xd00u + 0x3800u | (uint8_t)xi_ld32(pnx_sp0 + (-16)) * 0xdu + 0x38u | ((uint8_t)xi_ld32(pnx_sp0 + (-12)) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    t60 = xi_ld32(pnx_sp0 + (-6)) + 0xcu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t60));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t58 + 0xau));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    t61 = (t60 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t61));
    *out_eax = ((uint8_t)xi_ld32(pnx_sp0 + (-12)) * 0xdu << 0x10u) + 0x380000u;
    *out_edx = t61;
    t62 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-60)));
    t63 = CTkChat_OnDrawPrimitive_shared_step_a(t61, xi_ld8(XI_PTR(unsigned char *, esi) + (0)), eax);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t63));
    *out_edx = t64;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-36)));
    t65 = (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), t63, xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), 0x3f800000u, 0u, xi_ld32(pnx_sp0 + (-44)), eax, ebp, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t66 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t66;
    return;
L_101e5905: ;
E_101e5905:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80804040u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x71u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(7u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t67 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 7u, 0x71u);
    t68 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)ebp));
    *out_eax = (uint32_t)(int16_t)edi;
    *out_edx = t68;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-12)));
    t69 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)ebp), (uint32_t)(uintptr_t)((uint32_t)(int16_t)edi), (uint32_t)(uintptr_t)(t67), 0u, 0x80804040u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
L_101e5928: ;
E_101e5928:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return;
L_101e59c5: ;
E_101e59c5:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t12 = xi_ld32(pnx_sp0 + (-20)) + 9u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
    *out_eax = t12;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-44)));
    t13 = (CTkChat_OnDrawPrimitive_shared_step_c(t12, 0u, ecx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)esi));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)esi), (uint32_t)(uintptr_t)((uint32_t)(int16_t)edi), (uint32_t)(uintptr_t)(t13), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t14 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (6));
    t15 = (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (7)) & 0xfu) * 0xdu + 0x38u | (t14 >> 4u & 0xfu) * 0xd00u + 0x3800u | ((t14 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    t16 = xi_ld32(pnx_sp0 + (-6)) + 0xcu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t17));
    t18 = (uint8_t)xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t18));
    t19 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t19));
    *out_eax = ((t14 & 0xfu) * 0xdu << 0x10u) + 0x380000u;
    *out_edx = t19;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-60)));
    t20 = CTkChat_OnDrawPrimitive_shared_step_a(t19, t18, eax);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t20));
    *out_edx = t21;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-36)));
    t22 = (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), t20, xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), 0x3f800000u, 0u, xi_ld32(pnx_sp0 + (-44)), eax, ebp, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_101e5a71: ;
E_101e5a71:
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    *out_edx = edx;
    return;
L_101e5a80: ;
E_101e5a80:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t24 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t24), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t25 = xi_ld32(self + (24)) + 0x119u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(9u));
    *out_eax = t25;
    t26 = xi_ld32(pnx_sp0 + (-6));
    t27 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t28 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, (uint32_t)(uintptr_t)(t25));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t28));
    t29 = (uint32_t)(int16_t)(t26 + 0x14u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t29));
    t30 = (uint32_t)(int16_t)(t27 + 0x40u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t30));
    *out_edx = t30;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28), 0u, 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    t32 = xi_ld32(pnx_sp0 + (-6)) + 0xcu;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t32));
    t33 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x200u));
    *out_eax = t32;
    *out_edx = t31;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t34 = (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), 0x200u, t33, t32, 0x3f800000u, 0u, 0x80808080u, eax, ebp, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t35 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t35;
    return;
L_101e5b33: ;
E_101e5b33:
    goto L_101e5a80;
L_101e5b38: ;
E_101e5b38:
    goto L_101e57b0;
L_101e5b3d: ;
E_101e5b3d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
