/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_OnDraw_1015f6a0.h"
#include "CTkMenuCtrlData_OnDraw_101177d0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkMenuMng_fn_101604b0_101604b0.h"
#include "CTkMenuMng_fn_10160650_10160650.h"
#include "CTkMouse_CTkMouse_do_SetCursorShape_10124eb0.h"
#include "CTkMouse_fn_10124bc0_10124bc0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "EventTextBlock_EventTextBlock_Draw_101630e0.h"
#include "KaScrollBar_Calc_10234930.h"

void CTkMenuMng_CTkMenuMng_OnDraw(uint32_t pnx_entry, struct CTkMenuMng *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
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
    uint32_t t2;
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
    case 0x1015f6b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f6b5;
    case 0x1015f6bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015f6ba;
    case 0x1015f6ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f6cc;
    case 0x1015f6d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f6d6;
    case 0x1015f6e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f6e1;
    case 0x1015f6e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f6e8;
    case 0x1015f6eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015f6ea;
    case 0x1015f6fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015f6fc;
    case 0x1015f711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f711;
    case 0x1015f716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f716;
    case 0x1015f721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f721;
    case 0x1015f727u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f727;
    case 0x1015f72eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015f72e;
    case 0x1015f736u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015f736;
    case 0x1015f73du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015f73d;
    default: break;
    }
E_1015f6a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = (CTkMenuMng_fn_101604b0((uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10621944u));
        edx = t2;
E_1015f6b5:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t3 = (EventTextBlock_EventTextBlock_Draw(ecx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_1015f6ba:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = (CTkMouse_fn_10124bc0(0u, XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), in_ebp, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    if ((self->m_pCurMCD) == 0u)
    {
        eax = (self->m_pCurMCD);
        edx = t5;
    }
    else
    {
        eax = (self->m_pCurMCD);
        edx = t5;
E_1015f6cc:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (136)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (136));
E_1015f6d6:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t6 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, (uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_edx);
            if ((uint8_t)t6 != 0u)
            {
                eax = t6;
                edx = t7;
            }
            else
            {
                eax = t6;
                edx = t7;
E_1015f6e1:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t8 = KaScrollBar_Calc(XI_CAST(unsigned char *, esi), ebx, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
E_1015f6e8:
    ebx = in_ebx & 0xffffff00u;
L_1015f6ea: ;
E_1015f6ea:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t10 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    if (t10 == 0u)
    {
        eax = t10;
        edx = t11;
        loc_4 = t10;
        goto L_1015f736;
    }
    edx = t11;
    loc_4 = t10;
L_1015f6fc: ;
E_1015f6fc:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t12 = (CTkMenuMng_GetDrawNext((*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        edx = t13;
    }
    else
    {
        eax = t12;
        edx = t13;
        esi = t12;
E_1015f711:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (96)) == (uint8_t)ebx)
        {
E_1015f716:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t14 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t15 = (*out_edx);
            if ((uint8_t)t14 == 0u)
            {
                eax = t14;
                edx = t15;
                goto L_1015f727;
            }
            eax = t14;
            edx = t15;
E_1015f721:
            if ((xi_ld8(XI_PTR(unsigned char *, esi) + (52)) & 0x40u) == 0u) goto L_1015f72e;
L_1015f727: ;
E_1015f727:
            *out_ebx = ebx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            *out_eax = (CTkMenuCtrlData_OnDraw(0u, XI_CAST(unsigned char *, esi), in_df, in_ebp, ebx, in_edi, edx, esi, in_fswx, in_of, in_sf, in_zf, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t16 = (*out_edx);
            edx = t16;
        }
    }
L_1015f72e: ;
E_1015f72e:
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1015f6fc;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_1015f736: ;
E_1015f736:
    if ((int8_t)((uint8_t)ebx + 1u) < 9)
    {
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
        goto L_1015f6ea;
    }
E_1015f73d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t17 = (CTkMouse_CTkMouse_do_SetCursorShape(0u, XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), in_df, in_ebp, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t18 = (*out_edx);
    *out_eax = (CTkMenuMng_fn_10160650((uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
}
