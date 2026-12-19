/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDeferredCommand_ctor_10268c80.h"
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"
#include "CDispParams_ctor_10268a00.h"
#include "CUnknown_ctor_102659d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CDeferredCommand_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg14, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, double arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10268d4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10268d4a;
    case 0x10268d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10268d68;
    case 0x10268d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10268d7a;
    case 0x10268d8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10268d8d;
    case 0x10268d9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10268d9b;
    case 0x10268da1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10268da1;
    default: break;
    }
E_10268c80:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327f2eu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-32)));
    (CUnknown_ctor((uint32_t)(uintptr_t)(self), 0u, arg2, eax, 0u, in_edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    xi_st32(self + (16), (uint32_t)(arg1));
    xi_st32(self + (20), (uint32_t)(arg4));
    xi_st32(self + (36), (uint32_t)(arg8));
    xi_st16(self + (40), (uint16_t)((uint16_t)arg9));
    xi_st32(self + (44), (uint32_t)(arg12));
    xi_st32(self + (48), (uint32_t)(arg14));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg11));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg10));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(arg7));
    *out_eax = arg10;
    *out_edx = arg11;
    t2 = (uint32_t)(uintptr_t)(CDispParams_ctor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), arg10, arg11, arg3, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, arg10, arg11, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(self + (72), (uint32_t)(0u));
    d5 = xi_fr(pnx_fcw, arg_0x14 * (XI_GLOBAL(double, 0x10340ad0u)));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(2u));
    xi_st32(self + (76), (uint32_t)(0x80004004u));
    xi_st32(self + (0), (uint32_t)(0x10340af4u));
    xi_st32(self + (12), (uint32_t)(0x10340ad8u));
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    t8 = xi_ld32(self + (32));
    xi_st32(self + (24), (uint32_t)(t6));
    t9 = xi_ld32(self + (20));
    xi_st32(self + (28), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
    *out_eax = t9;
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    t11 = (*out_ecx);
    if ((int32_t)t10 < 0)
    {
        eax = t10;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_10268d9b;
    }
    ecx = t11;
E_10268d4a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg2));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16));
    t15 = (uint32_t)(uintptr_t)(CBaseDispatch_GetTypeInfo(0u, XI_CAST(unsigned char *, t13), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u), arg7, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16)), in_ebx, in_edi, t14, in_esi, in_ebp, in_edi, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t16 = (*out_ecx);
    if ((int32_t)t15 < 0)
    {
        eax = t15;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_10268d9b;
    }
    ecx = t16;
E_10268d68:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg4));
    t18 = (*out_edx);
    if ((uint16_t)arg9 != 4u)
    {
        edx = t18;
    }
    else
    {
        edx = t18;
E_10268d7a:
        xi_st32(self + (64), (uint32_t)(1u));
        xi_st32(self + (56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
        xi_st32(self + (68), (uint32_t)(0xfffffffdu));
    }
E_10268d8d:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t20 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    if ((int32_t)t20 >= 0)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_10268da1;
    }
    eax = t20;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_10268d9b: ;
E_10268d9b:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
L_10268da1: ;
E_10268da1:
    t21 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t21));
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
