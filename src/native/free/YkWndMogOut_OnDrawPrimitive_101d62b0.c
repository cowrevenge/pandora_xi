/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d62b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMogOut_OnDrawPrimitive_101d62b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "fn_10312031_10312031.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "mojishadow_10129f00.h"

void YkWndMogOut_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[260];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 220;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_84;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d631eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_101d631e;
    case 0x101d632au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_101d632a;
    case 0x101d6332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101d6332;
    case 0x101d634du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d634d;
    case 0x101d636eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d636e;
    case 0x101d6375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d6375;
    case 0x101d638au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d638a;
    case 0x101d639au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d639a;
    case 0x101d639fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d639f;
    case 0x101d63a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d63a4;
    case 0x101d63a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d63a8;
    case 0x101d63c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d63c4;
    case 0x101d63f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101d63f3;
    case 0x101d640du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101d640d;
    case 0x101d6418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_101d6418;
    case 0x101d6474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_101d6474;
    case 0x101d6479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_101d6479;
    case 0x101d6531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_101d6531;
    default: break;
    }
E_101d62b0:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-140), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-138), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-136), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-134), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-192), xi_ld32(pnx_sp0 + (-156)));
    t1 = (gcConfInvisGet((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_edx = t2;
    t3 = xi_ld32(self + (8));
    t4 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x45u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-164)));
    t7 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x45u);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t7));
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138)) + 3u;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t8));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 3u;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t9));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-132)));
    t10 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), 0u, 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
    t11 = (*out_edx);
    if (xi_ld8(self + (24)) == 0u)
    {
        edx = t11;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        goto L_101d6418;
    }
    edx = t11;
E_101d631e:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0)) == 0u)
    {
        eax = xi_ld32(self + (28));
        loc_90 = in_ebx;
        loc_94 = in_ebp;
        loc_98 = in_esi;
        loc_9c = in_edi;
        goto L_101d6531;
    }
    eax = xi_ld32(self + (28));
E_101d632a:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    ebp = 0u;
    edi = in_edi;
    loc_90 = in_ebx;
    loc_94 = in_ebp;
    loc_98 = in_esi;
    loc_9c = in_edi;
    loc_84 = 1u;
L_101d6332: ;
E_101d6332:
    t12 = xi_ld16(XI_PTR(unsigned char *, eax + ebp));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-156)));
    t13 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x14u, (uint32_t)(uintptr_t)(t12));
    t14 = (*out_edx);
    if (t13 == 0u)
    {
        edx = t14;
    }
    else
    {
        ebx = t13;
E_101d634d:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
        t15 = xi_ld32(pnx_sp0 + (-132));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = t15;
        xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-156)));
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-140)), t15, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, ebp + xi_ld32(self + (28)))) == 0x118u)
        {
            edx = t16;
E_101d6375:
            t17 = (-(xi_ld8(self + (25)) != 0u) & 0x406040u) - 0x7fbfdfc0u;
            edx = t17;
            edi = t17;
        }
        else
        {
            edx = t16;
E_101d636e:
            edi = 0x80808080u;
        }
E_101d638a:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
            goto L_101d63a4;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_101d639a:
        if (eax == 2u) goto L_101d63c4;
E_101d639f:
        if (eax == 3u) goto L_101d63c4;
L_101d63a4: ;
E_101d63a4:
        if (eax != 0u) goto L_101d63c4;
E_101d63a8:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(ebx));
        t18 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t18));
        t19 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 0x14u;
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t19));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-132)));
        pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
        t20 = (*out_edx);
        edx = t20;
    }
L_101d63f3: ;
E_101d63f3:
    t24 = xi_ld32(pnx_sp0 + (-132)) + 1u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t24));
    if (xi_ld16(XI_PTR(unsigned char *, ebp + xi_ld32(self + (28)) + 2u)) != 0u)
    {
        eax = xi_ld32(self + (28));
        ebp = ebp + 2u;
        edi = t24;
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_84 = t24;
        goto L_101d6332;
    }
    eax = xi_ld32(self + (28));
E_101d640d:
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-152));
    *out_edi = xi_ld32(pnx_sp0 + (-156));
    *out_ebp = xi_ld32(pnx_sp0 + (-148));
    *out_edx = edx;
    return;
L_101d63c4: ;
E_101d63c4:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x1037ece4u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-148)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x1037ece4u, ebx, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    t21 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t21));
    t22 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 0x14u;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t22));
    *out_edx = t22;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-144)));
    (mojishadow(t22, t21, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0u, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    edx = t23;
    goto L_101d63f3;
L_101d6418: ;
E_101d6418:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_ebx = ebx;
    *out_edi = in_edi;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    *out_edx = edx;
    t25 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-156)));
    t26 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t25), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), 1u, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0xb8u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-164)));
    t29 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0xb8u);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t29));
    t30 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t30));
    t31 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 0x14u;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t31));
    *out_edx = t31;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-132)));
    pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(t29), 0u, 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_ebx = ebx;
    *out_edi = in_edi;
    *out_edx = t32;
    t33 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-156)));
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t33), (uint32_t)(uintptr_t)(pnx_sp0 + (-140)), 2u, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)ebx != 0u)
    {
        eax = 0x46u;
        ecx = t34;
        edx = t35;
    }
    else
    {
        ecx = t34;
        edx = t35;
E_101d6474:
        eax = 0xf1u;
    }
E_101d6479:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(9u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-164)));
    t36 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, (uint32_t)(uintptr_t)(eax));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t36));
    t37 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t37));
    t38 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 0x14u;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t38));
    *out_edx = t38;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-132)));
    pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t38), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_ebx = ebx;
    *out_edi = in_edi;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    *out_edx = t39;
    t40 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-156)));
    t41 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), 4u, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0xb9u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-164)));
    t44 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0xb9u);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t44));
    t45 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t45));
    t46 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 0x14u;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t46));
    *out_edx = t46;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-132)));
    t47 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t46), (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(t44), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    t49 = (-(xi_ld8(self + (26)) != 0u) & 0x404040u) - 0x7fbfbfc0u;
    *out_ebx = ebx;
    *out_edi = t49;
    *out_eax = t49;
    *out_edx = t48;
    t50 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-156)));
    t51 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t50), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), 3u, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x125u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(9u));
    *out_ecx = t52;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-164)));
    t54 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x125u);
    t55 = (*out_ecx);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t54));
    t56 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t56));
    t57 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140)) + 0x14u;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t57));
    *out_eax = t57;
    *out_edx = t56;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-132)));
    t58 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t57), (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(t54), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
L_101d6531: ;
E_101d6531:
    *out_ebx = loc_90;
    *out_esi = loc_98;
    *out_edi = loc_9c;
    *out_ebp = loc_94;
    *out_edx = edx;
    return;
}
