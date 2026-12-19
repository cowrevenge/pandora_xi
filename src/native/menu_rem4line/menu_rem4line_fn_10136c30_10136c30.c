/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_rem4line_fn_10136c30_10136c30.h"
#include "CTkEventCtrl_OnKeyDown_10126840.h"
#include "CTkEventCtrl_RemoveAllData_10126a00.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetNext_10126520.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

void menu_rem4line_fn_10136c30(struct menu_rem4line *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((int32_t)(uintptr_t)(self->field_0x24) <= 4)
    {
        eax = (self->field_0x24);
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        t1 = (self->field_0x58);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
        edx = in_edx;
        edi = 0u;
        loc_4 = t1;
L_10136c46: ;
        if (loc_4 == 0u)
        {
            eax = loc_4;
            goto L_10136c6c;
        }
        eax = loc_4;
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
        CTkObList_GetNext((uint32_t)(uintptr_t)(pnx_sp0 + (-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if ((int32_t)(edi + 1u) < 4)
        {
            edx = t2;
            edi = edi + 1u;
            goto L_10136c46;
        }
        edx = t2;
        if (xi_ld32(pnx_sp0 + (-4)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            self->field_0x58 = (uint32_t)(eax);
;
        }
    }
L_10136c6c: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t3 = (self->field_0x68);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (CTkEventCtrl_OnKeyDown(XI_CAST(unsigned char *, t3), arg1, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10485a70u)) == 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        if ((uint16_t)arg1 == 6u)
        {
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t7 = (self->field_0x50);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
            *out_eax = (self->field_0x64);
            *out_edx = t7;
            t8 = (self->field_0x64);
            t9 = (CTkMsgWinData_RemoveEventFlg(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (24))), t7, eax, edi, edx, 0u, edx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = (CTkEventCtrl_RemoveAllData(XI_CAST(unsigned char *, (self->field_0x68)), eax, 0u, 0u, (uint32_t)(uintptr_t)((self->field_0x68)), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t12 = (*out_edx);
            XI_GLOBAL(uint8_t, 0x10488208u) = (uint8_t)(2u);
;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
            t13 = (self->field_0x8);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
            (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t13, 1u, t11, (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
}
