/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannel_RegisterItem_10251090.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Mdl_GetEntryTable_1026f510.h"
#include "Mdl_UpdateEntryFlags_1026f9c0.h"
#include "StChannel_do_sqTimerNow_1026f0a0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "mdlChannelLinkToCamera_1026efd0.h"
#include "mdlChannelRegister_1026ef20.h"

uint32_t StChannel_RegisterItem(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
double d17;
    double d18;
    double d21;
    double d22;
    double d24;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t23;
    uint32_t t25;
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
    case 0x1025109cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025109c;
    case 0x102510a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102510a6;
    case 0x102510a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102510a9;
    case 0x102510aeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102510ae;
    case 0x102510b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102510b8;
    case 0x102510c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102510c2;
    case 0x102510d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102510d7;
    case 0x102510e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102510e2;
    case 0x102510f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102510f1;
    case 0x102510f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102510f6;
    case 0x10251100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251100;
    case 0x10251103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251103;
    case 0x1025110fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025110f;
    case 0x1025113eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025113e;
    case 0x1025114fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1025114f;
    case 0x10251168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251168;
    case 0x10251170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251170;
    default: break;
    }
E_10251090:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24));
        esi = arg_0x4;
        goto L_102510ae;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24));
E_1025109c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10389830u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (ErrorReport_NoOpVarargsA(), 0u);
    eax = t1;
E_102510a6:
L_102510a9: ;
E_102510a9:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = in_edi;
    return 0xffffffffu;
L_102510ae: ;
E_102510ae:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    *out_eax = t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = mdlChannelRegister(t2, eax, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_102510b8:
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(eax));
    if ((int32_t)eax < 0) goto L_102510a9;
E_102510c2:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) | 0x10u;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t6));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = (Mdl_UpdateEntryFlags(eax, 0x200u, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_102510d7:
    if ((int32_t)arg_0x8 >= 0)
    {
        eax = arg_0x8;
E_102510f6:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
        *out_eax = t13;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t14 = mdlChannelLinkToCamera(0u, XI_CAST(unsigned char *, ecx), t13, eax, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
E_10251100: ;
    }
    else
    {
        eax = arg_0x8;
E_102510e2:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t11 = StChannel_do_sqTimerNow(0u, XI_CAST(unsigned char *, t9), t10, t9, 0u, in_ebp, in_ebx, edi, t10, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
E_102510f1: ;
    }
E_10251103:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = Mdl_GetEntryTable((uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u);
    t16 = (*out_ecx);
    ecx = t16;
E_1025110f:
    d17 = (double)xi_as_f32(arg_0xc);
    d18 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (12)) * 0xc0u + arg_0x4 + 0xa4u));
    t19 = arg_0x4;
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(XI_PTR(unsigned char *, t20 * 0xc0u + t19 + 0xa0u), (uint32_t)(0x3f800000u));
    if ((xi_fsw(d17, d18, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d17, d18, (*pnx_top), 0u, in_fswx) & 0x100u;
        edi = t20 * 0xc0u + t19;
E_1025113e:
        d21 = (double)xi_as_f32(arg_0xc);
        d22 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (168));
        if (d21 <= d22)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, d22, (*pnx_top), 0u, in_fswx);
E_1025114f:
            t23 = arg_0xc;
            d24 = xi_fr(pnx_fcw, (double)arg_0xc / (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (176)));
            xi_st32(XI_PTR(unsigned char *, edi) + (172), (uint32_t)(t23));
            xi_fpush(pnx_st, pnx_top, d24);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            eax = t25;
E_10251168:
            xi_st32(XI_PTR(unsigned char *, edi) + (152), (uint32_t)(eax * 2u));
        }
    }
E_10251170:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    return eax;
}
