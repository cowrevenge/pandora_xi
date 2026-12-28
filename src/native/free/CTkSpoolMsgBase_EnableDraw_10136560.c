/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsgBase_EnableDraw_10136560.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetHeadPosition_10126500.h"

void CTkSpoolMsgBase_EnableDraw(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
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
    case 0x10136574u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10136574;
    case 0x1013658fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013658f;
    case 0x10136596u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10136596;
    case 0x1013659du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013659d;
    case 0x101365acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101365ac;
    case 0x101365b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101365b6;
    case 0x101365ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101365cc;
    case 0x101365d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101365d3;
    case 0x101365d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101365d8;
    case 0x10136630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10136630;
    case 0x10136657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10136657;
    case 0x1013665eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1013665e;
    case 0x10136669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10136669;
    default: break;
    }
E_10136560:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(self + (8)) == 0u)
    {
        edx = in_edx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = xi_ld32(self + (8));
E_10136574:
        t1 = xi_ld32(self + (100));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        if (t1 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = t1;
E_1013658f:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
            {
                edx = in_edx;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_10136596:
                if (xi_ld8(self + (72)) != 0u)
                {
                    edx = (in_edx & 0xffffff00u) | xi_ld8(self + (72));
                }
                else
                {
E_1013659d:
                    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (60));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
                    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (58));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
                    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, ecx), t3, t2, t3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t4 = (*out_ecx);
                    t5 = (*out_edx);
                    ecx = t4;
                    edx = t5;
                }
            }
        }
E_101365ac:
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (106)) != 0u)
        {
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            eax = xi_ld32(self + (8));
E_101365b6:
            t6 = xi_ld32(self + (80));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
            *out_edx = xi_ld32(self + (100));
            t7 = xi_ld32(self + (100));
            pnx_esp = pnx_sp0_src - 0x10u;
            t8 = CTkMsgWinData_RemoveEventFlg(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (24))), t6, eax, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
            t9 = (*out_edx);
            if (xi_ld8(self + (72)) != 0u)
            {
                edx = t9;
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
                edx = t9;
E_101365cc:
                if (xi_ld32(self + (100)) == 0u)
                {
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
                else
                {
                    eax = xi_ld32(self + (100));
E_101365d3:
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
                    {
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                    }
                    else
                    {
E_101365d8:
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
                        *out_edi = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                        (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 1u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(1u));
                        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (105), (uint8_t)(1u));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        t10 = xi_ld32(self + (8));
                        xi_st8(XI_PTR(unsigned char *, t10) + (106), (uint8_t)(1u));
                        *out_edx = t10;
                        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (100))) + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t11 = (*out_edx);
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                        t12 = ((t11 & 0xffff0000u) | (uint16_t)((uint32_t)xi_ld16(self + (78)) << 4u)) + 4u;
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
                        t13 = xi_ld32(pnx_sp0 + (-4)) - xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
                        t14 = xi_ld32(pnx_sp0 + (-6));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
                        t15 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
                        *out_edx = t14;
                        (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t15), t14, t13, t12, 1u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t16 = (*out_edx);
                        edx = t16;
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                    }
                }
            }
        }
E_10136630:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
    t17 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        t19 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
        (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t19, 0u, t18, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t20 = (*out_edx);
        t21 = (uint32_t)(int16_t)xi_ld16(self + (78));
        t22 = xi_ld16(self + (78));
        xi_st32(self + (92), (uint32_t)(t21));
        if ((int16_t)t22 <= 4)
        {
            eax = t21;
            edx = t20;
        }
        else
        {
            eax = t21;
            edx = t20;
E_10136657:
            xi_st32(self + (92), (uint32_t)(4u));
        }
E_1013665e:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
    t23 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t24 = (*out_edx);
        xi_st32(self + (88), (uint32_t)(t23));
        edx = t24;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_10136669:
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return;
}
