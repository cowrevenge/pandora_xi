/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMess_OnInitialUpdatePrimitive_101eb880.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndFriendMenuMess_fn_101eacf0_101eacf0.h"
#include "fn_10312031_10312031.h"

void YkWndFriendMenuMess_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101eb898u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101eb898;
    case 0x101eb89du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb89d;
    case 0x101eb8a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb8a7;
    case 0x101eb8c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb8c8;
    case 0x101eb8ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb8ec;
    case 0x101eb8feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb8fe;
    case 0x101eb911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb911;
    case 0x101eb91eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb91e;
    case 0x101eb92au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb92a;
    case 0x101eb92fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb92f;
    case 0x101eb93bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb93b;
    case 0x101eb940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb940;
    case 0x101eb94cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb94c;
    case 0x101eb951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb951;
    case 0x101eb95du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb95d;
    case 0x101eb962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101eb962;
    case 0x101eb96eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101eb96e;
    default: break;
    }
E_101eb880:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10663684u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663684u));
E_101eb898:
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-36)));
        t1 = (YkWndFriendMenuMess_fn_101eacf0(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_101eb89d:
        if (eax == 0u)
        {
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
            edi = eax;
E_101eb8a7:
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            t3 = xi_ld32(self + (8));
            xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
            (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            ecx = t4;
            edx = t5;
E_101eb8c8:
            t6 = xi_ld16(pnx_sp0 + (-22));
            xi_st16(self + (92), (uint16_t)(xi_ld16(pnx_sp0 + (-24))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi + 0x10u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1034f7e0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
            xi_st16(self + (94), (uint16_t)((uint16_t)t6));
            *out_ebx = 0u;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));
            fn_10312031(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x14u), 0x1034f7e0u, edi + 0x10u, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101eb8ec:
            t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (44));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
            pnx_gcall(0x10310981u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7));
            t9 = (*out_ecx);
            ecx = t9;
E_101eb8fe:
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1034f7e0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u));
            *out_ebx = 0u;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t10 = (uint32_t)(uintptr_t)(fn_10312031(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), 0x1034f7e0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
E_101eb911:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (128)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (128));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (128));
E_101eb91e:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-36)));
                t12 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 3u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
E_101eb92a:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (1)) != 0u)
            {
E_101eb92f:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t14 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            }
E_101eb93b:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 3u)
            {
E_101eb940:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t16 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t17 = (*out_edx);
                eax = t16;
                edx = t17;
            }
E_101eb94c:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 5u)
            {
E_101eb951:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t18 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
E_101eb95d:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 7u)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
            else
            {
E_101eb962:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t20 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 4u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t21 = (*out_edx);
                eax = t20;
                edx = t21;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
        }
    }
E_101eb96e:
    *out_ebx = loc_1c;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_edx = edx;
    return;
}
