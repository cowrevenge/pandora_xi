/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aedc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_OnInitialUpdatePrimitive_101aedc0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#include "FsSkb__GetKeyboardType_101af580.h"

void FsSkb_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-40)));
    t2 = CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103798ccu));
    *out_edx = t3;
    t4 = CTkMenuMng_GetMenuCtrlData(XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, eax, 0u, 0x10621838u, edi, edx, 0u, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        edx = t5;
        ebp = t4;
        edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 2u;
        goto L_101aee97;
    }
    eax = t4;
    edx = t5;
    ebp = t4;
    edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 2u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103798b8u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t6 = CTkMenuMng_GetMenuCtrlData(XI_CAST(unsigned char *, 0x10621838u), 0x103798b8u, eax, 0u, 0x10621838u, edi, edx, 0u, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101aee62;
    }
    eax = t6;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
    t10 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18)) + 2u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
    eax = t10;
    edx = t8;
    loc_10 = t9;
L_101aee9b: ;
    if (eax != 0u) goto L_101aef2e;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (8)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1062193cu));
        goto L_101aeed9;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1062193cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    t16 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t16));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18)) - 0x20u) <= (int16_t)xi_ld16(pnx_sp0 + (-22)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18)) - 0x20u;
        edx = t15;
        loc_10 = t16;
    }
    else
    {
        ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22));
        edx = t15;
        loc_10 = t16;
        eax = ecx;
    }
    eax = eax - edi;
L_101aeefc: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    if (eax != 0u) goto L_101aef2e;
L_101aef04: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xc8u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, 1u, 0u, 1u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    if (0u)
    {
        edx = t18;
        goto L_101aef3c;
    }
    eax = 0xc8u;
    edx = t18;
    loc_10 = 0x20u;
L_101aef2e: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_10));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), loc_10, eax, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, (*out_edx), in_esi, eax, edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t19 = (*out_edx);
    edx = t19;
L_101aef3c: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (61708));
    t21 = xi_ld32(self + (28));
    xi_st32(self + (36), (uint32_t)(t20));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (61712));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
    *out_eax = t22;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t23 = (uint32_t)(uintptr_t)(FsSkb__GetKeyboardType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t20, t22));
    t24 = (*out_edx);
    xi_st32(self + (44), (uint32_t)(t23));
    xi_st32(self + (20), (uint32_t)(0u));
    eax = t23;
    edx = t24;
    edi = 8u;
L_101aef62: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t25 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), edi, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    if ((int32_t)(edi + 1u) < 83)
    {
        eax = t25;
        edx = t26;
        edi = edi + 1u;
        goto L_101aef62;
    }
    eax = t25;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t47 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t48 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        *out_edx = t48;
        t49 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t50 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        *out_edx = t50;
        t51 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 3u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t52 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        *out_edx = t52;
        t53 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 4u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t54 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        *out_edx = t54;
        t55 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 5u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t56 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x54u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        *out_edx = t56;
        t57 = xi_ld32(self + (8));
        t58 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t57), 0x10u, 0x54u, eax, t57, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = t58;
        ecx = t59;
        edx = t60;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t27 = (uint32_t)(uintptr_t)(FsSkb__GetCurrentKeyTableData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t28 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
        *out_edi = t27;
        *out_edx = t28;
        t29 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 4u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x55u));
        *out_edi = t27;
        *out_edx = t30;
        t31 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x55u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x56u));
        *out_edi = t27;
        *out_edx = t32;
        t33 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x56u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x57u));
        *out_edi = t27;
        *out_edx = t34;
        t35 = xi_ld32(self + (8));
        t36 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t35), 0x57u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if (t27 == 0u)
        {
            eax = t36;
            ecx = t37;
            edx = t38;
        }
        else
        {
            eax = t36;
            ecx = t37;
            edx = t38;
            edi = t27;
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (16)) != 0u)
            {
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                *out_edi = edi;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t39 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t40 = (*out_edx);
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
                *out_edi = edi;
                *out_edx = t40;
                t41 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t42 = (*out_edx);
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(3u));
                *out_edi = edi;
                *out_edx = t42;
                t43 = xi_ld32(self + (8));
                t44 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t43), 3u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t45 = (*out_ecx);
                t46 = (*out_edx);
                eax = t44;
                ecx = t45;
                edx = t46;
            }
        }
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x25cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t61 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x25cu, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
    t62 = (*out_edx);
    if (t61 == 0u)
    {
        edx = t62;
        eax = 0u;
    }
    else
    {
        eax = t61;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x4bu));
        ecx = 0x4bu;
        edx = eax + 4u;
        eax = eax + 4u;
L_101af047: ;
        xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)(0u));
        if (ecx != 1u)
        {
            eax = eax + 8u;
            ecx = ecx - 1u;
            goto L_101af047;
        }
        eax = edx;
    }
    xi_st32(self + (48), (uint32_t)(eax));
    edi = 0u;
L_101af067: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi + 8u));
    t63 = edi * 8u + xi_ld32(self + (48));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t63));
    *out_ebx = 0u;
    *out_edi = edi;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), t63, edi + 8u, 1u, 1u, 0u, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t64 = xi_ld32(self + (48));
    xi_st16(XI_PTR(unsigned char *, edi * 8u + t64), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi * 8u + t64)) + 1u)));
    t65 = xi_ld32(self + (48));
    xi_st16(XI_PTR(unsigned char *, edi * 8u + t65 + 2u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi * 8u + t65 + 2u)) + 1u)));
    if ((int32_t)(edi + 1u) < 75)
    {
        edx = t64;
        edi = edi + 1u;
        goto L_101af067;
    }
    eax = edi * 8u + t65 + 2u;
    edx = t64;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t66 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 8u, 0u, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, edi, (*out_edx), in_esi, 8u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t67 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t67;
    return;
L_101aee62: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1036f868u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t11 = CTkMenuMng_GetMenuCtrlData(XI_CAST(unsigned char *, 0x10621838u), 0x1036f868u, eax, 0u, 0x10621838u, edi, edx, 0u, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        edx = t12;
        goto L_101aee97;
    }
    eax = t11;
    edx = t12;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
    t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) - edi;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
    eax = t14;
    edx = t13;
    loc_10 = t13;
    goto L_101aee9b;
L_101aee97: ;
    eax = 0u;
    loc_10 = 0u;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    goto L_101aee9b;
L_101aeed9: ;
    if (ebp == 0u) goto L_101aef04;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ebp), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t17));
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) - edi - 0x20u;
    edx = t17;
    loc_10 = t17;
    goto L_101aeefc;
}
