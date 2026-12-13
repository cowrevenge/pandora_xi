/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#include "CKaTarget_CheckSameChar_10159910.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CKaTarget_SetTarget_10159660.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_TargetON_101590c0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "YkPartyListBase_CheckPartyActor_10203520.h"
#include "YmSePlayTargetCursor_10037dd0.h"
#include "YmSePlayTarget_10037d70.h"

uint32_t CTkInputCtrl_SetTarget_P10CTkXiActorc(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg1 != 0u) goto L_10157b60;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((CTkInputCtrl_ClearTarget((uint32_t)(uintptr_t)(self), eax, edx), 0u));
    return t1 & 0xffffff00u;
L_10157b60: ;
    if (arg_0xc != 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10157b7d;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t2 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, in_ecx), 0u, arg1, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = machine_edx;
    if ((uint8_t)t2 != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_10157b7d;
    }
    eax = t2;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
L_10157b7d: ;
    if ((uint32_t)(uintptr_t)(self) == 0u) goto L_10157b9b;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetCharID((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_edx));
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10157b9b;
    }
    eax = t4;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t6));
    edx = t6;
L_10157ba3: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        if (xi_ld32(self + (196)) == 0u)
        {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            if (xi_ld8(self + (89)) != 0u)
            {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            }
            else
            {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
            }
        }
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t7 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, esi), machine_edx, &pnx_callee_edx);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t8;
    t9 = CKaTarget_SetTarget(XI_CAST(unsigned char *, esi), arg1, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = machine_edx;
    arg_0xc = (uint32_t)((uint8_t)t9);
    if ((uint8_t)t9 != 1u)
    {
        eax = t9;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        ebp = t7;
        if (ebp == 0u)
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            (YmSePlayTarget(XI_CAST(unsigned char *, ecx), ecx, edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t14 = machine_edx;
            edx = t14;
        }
        else
        {
            if (ebp != arg1)
            {
                t12 = (xi_ld32(XI_PTR(unsigned char *, ebp) + (136)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, ebp) + (136)) & 0xfbu);
                xi_st32(XI_PTR(unsigned char *, ebp) + (136), (uint32_t)(t12));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                (YmSePlayTargetCursor(XI_CAST(unsigned char *, ecx), ecx, edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
                t13 = machine_edx;
                edx = t13;
            }
        }
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        t15 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (136)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (136)) | 4u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (136), (uint32_t)(t15));
        *out_eax = t15;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t16 = (uint32_t)(uintptr_t)((CTkInputCtrl_TargetON((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx), 0u));
        t17 = machine_edx;
        *out_edx = t17;
        t18 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
        t19 = machine_edx;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
        *out_ebx = arg1;
        *out_edx = t19;
        t20 = (YkPartyListBase_CheckPartyActor(t18, ecx, edx), 0u);
        t21 = machine_edx;
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t22 = CKaTarget_CheckSameChar(XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t20, t21);
        t23 = machine_edx;
        if ((uint8_t)t22 != 0u)
        {
            eax = t22;
        }
        else
        {
            eax = t22;
            edx = t23;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t24 = (uint32_t)(uintptr_t)((CTkInputCtrl_FreeNotice((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx), 0u));
            eax = t24;
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | arg_0xc;
L_10157b9b: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    loc_c = in_ebx;
    loc_10 = in_edi;
    goto L_10157ba3;
    return eax;
}
