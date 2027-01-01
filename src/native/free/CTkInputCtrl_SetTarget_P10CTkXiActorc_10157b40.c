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

uint32_t CTkInputCtrl_SetTarget_P10CTkXiActorc(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg1 != 0u) goto L_10157b60;
    *out_eax = arg1;
    t1 = CTkInputCtrl_ClearTarget((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x14u), out_edx);
    return t1 & 0xffffff00u;
L_10157b60: ;
    if ((uint8_t)arg_0xc != 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10157b7d;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_edx = in_edx;
    t2 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, arg1, (*out_edx), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
    t3 = (*out_edx);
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
    t4 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), out_edx);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10157b9b;
    }
    eax = t4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t6));
    edx = t6;
L_10157ba3: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        esi = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)) == 0u)
        {
            esi = (uint32_t)(uintptr_t)(self);
        }
        else
        {
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x59u)) != 0u)
            {
                esi = (uint32_t)(uintptr_t)(self);
            }
            else
            {
                esi = (uint32_t)(uintptr_t)(self) + 0x28u;
            }
        }
    }
    *out_edx = edx;
    t7 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, esi), (*out_edx), out_edx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t8;
    t9 = CKaTarget_SetTarget(XI_CAST(unsigned char *, esi), arg1, (*out_eax), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t9) << 0);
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
            YmSePlayTarget(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
            t14 = (*out_edx);
            edx = t14;
        }
        else
        {
            if (ebp != arg1)
            {
                t12 = (xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u)) & 0xfbu);
                xi_st32(XI_PTR(unsigned char *, ebp + 0x88u), (uint32_t)(t12));
                *out_edx = edx;
                YmSePlayTargetCursor(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
                t13 = (*out_edx);
                edx = t13;
            }
        }
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        t15 = (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x88u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 0x88u)) | 4u);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x88u), (uint32_t)(t15));
        *out_eax = t15;
        *out_edx = edx;
        t16 = CTkInputCtrl_TargetON(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, (*out_ebx), (*out_edx), 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
        t17 = (*out_edx);
        *out_edx = t17;
        { pnx_callee_eax = (*out_eax); t18 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
        *out_ebx = arg1;
        *out_edx = t19;
        { pnx_callee_eax = (*out_eax); t20 = (YkPartyListBase_CheckPartyActor(t18, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t22 = CKaTarget_CheckSameChar(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t20, t21);
        t23 = (*out_edx);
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
            t24 = CTkInputCtrl_FreeNotice(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_edx), (pnx_sp0_src - 0x20u), out_ecx, out_edx);
            eax = t24;
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | (uint8_t)arg_0xc;
L_10157b9b: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    loc_c = in_ebx;
    loc_10 = in_edi;
    goto L_10157ba3;
    return 0u;
}
