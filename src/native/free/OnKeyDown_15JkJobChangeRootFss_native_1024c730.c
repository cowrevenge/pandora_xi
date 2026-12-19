/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_15JkJobChangeRootFss_native_1024c730.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "StDancer_GetClosestJob_10251990.h"
#include "StDancer_GetJobInfo_102519c0.h"
#include "StDancer_SetJobLock_102518b0.h"
#include "YmSePlayTarget_10037d70.h"
#include "free_ftol_10311c6c_10311c6c.h"

void OnKeyDown_15JkJobChangeRootFss_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d12;
    double d16;
    double d29;
    double d33;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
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
    case 0x1024c74au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c74a;
    case 0x1024c75cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c75c;
    case 0x1024c763u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c763;
    case 0x1024c76cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c76c;
    case 0x1024c787u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c787;
    case 0x1024c794u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c794;
    case 0x1024c796u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c796;
    case 0x1024c79fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c79f;
    case 0x1024c7b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1024c7b6;
    case 0x1024c7bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1024c7bf;
    case 0x1024c7deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1024c7de;
    case 0x1024c7f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1024c7f6;
    case 0x1024c817u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c817;
    case 0x1024c847u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1024c847;
    case 0x1024c866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1024c866;
    case 0x1024c86du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1024c86d;
    case 0x1024c88au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c88a;
    case 0x1024c893u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c893;
    case 0x1024c8abu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c8ab;
    case 0x1024c8bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024c8bf;
    case 0x1024c8ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024c8ce;
    default: break;
    }
E_1024c730:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10669130u)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669130u));
        edx = in_edx;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024c8ce;
    }
E_1024c74a:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = in_edx;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024c8ce;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    edi = (in_edi & 0xffff0000u) | arg_0x4;
E_1024c75c:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1024c8d8u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1024c763u: goto L_1024c763;
    case 0x1024c787u: goto L_1024c787;
    case 0x1024c796u: goto L_1024c796;
    case 0x1024c88au: goto L_1024c88a;
    default: XI_TRAP(0x1024c75cu, "switch");
    }
    return;
L_1024c763: ;
E_1024c763:
    if ((XI_GLOBAL(uint32_t, 0x10669134u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669134u));
        goto L_1024c79f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10669134u));
E_1024c76c:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103715f8u));
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t21 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103715f8u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, 0x103715f8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return;
L_1024c787: ;
E_1024c787:
    if ((XI_GLOBAL(uint32_t, 0x10669134u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669134u));
        edx = in_edx;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024c8ce;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10669134u));
E_1024c794:
L_1024c79f: ;
E_1024c79f:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t23 = StDancer_GetClosestJob(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))));
    t24 = (*out_edx);
    arg_0x4 = (uint32_t)(t23);
    if ((int32_t)t23 < 1)
    {
        eax = t23;
        edx = t24;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024c8ce;
    }
    eax = t23;
    edx = t24;
E_1024c7b6:
    if ((int32_t)eax >= 24)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1024c8ce;
    }
E_1024c7bf:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(self + (24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    t25 = (XI_GLOBAL(uint32_t, 0x106693fcu));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t26 = StDancer_GetJobInfo(0u, XI_CAST(unsigned char *, t25), 0u, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0u)
    {
        eax = t26;
        edx = t28;
    }
    else
    {
        eax = t26;
        ecx = t27;
        edx = t28;
E_1024c7de:
        *out_ecx = ecx;
        *out_edx = edx;
        d29 = (double)xi_ldf32(pnx_sp0 + (-8));
        xi_fpush(pnx_st, pnx_top, d29);
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t30 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        d33 = (double)xi_ldf32(pnx_sp0 + (-4));
        xi_st32(self + (44), (uint32_t)(t30));
        *out_edx = t32;
        xi_fpush(pnx_st, pnx_top, d33);
        t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_edx);
        xi_st32(self + (48), (uint32_t)(t34));
        eax = t34;
        edx = t35;
    }
E_1024c7f6:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1035bad8u));
    XI_GLOBAL(uint32_t, 0x10669134u) = (uint32_t)(1u);
;
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t36 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035bad8u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, 0x1035bad8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t37 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t37;
    return;
L_1024c796: ;
E_1024c796:
    if ((XI_GLOBAL(uint32_t, 0x10669134u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669134u));
        goto L_1024c817;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10669134u));
    goto L_1024c79f;
L_1024c817: ;
E_1024c817:
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (YmSePlayTarget((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), edx, 0u, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t7 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    t8 = ((uint16_t)edi != 4u) * 2u - 1u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t7;
    t9 = StDancer_GetJobInfo(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t8, t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t10 = (*out_edx);
    if (t9 != 0u)
    {
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
E_1024c847:
        t11 = arg_0x4;
        d12 = (double)xi_ldf32(pnx_sp0 + (-8));
        xi_st32(self + (24), (uint32_t)(t11));
        *out_ecx = t11;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, d12);
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        d16 = (double)xi_ldf32(pnx_sp0 + (-4));
        xi_st32(self + (44), (uint32_t)(t13));
        *out_edx = t15;
        xi_fpush(pnx_st, pnx_top, d16);
        t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_edx);
        xi_st32(self + (48), (uint32_t)(t17));
        edx = t18;
    }
E_1024c866:
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1024c8ce;
    }
    eax = xi_ld32(self + (32));
E_1024c86d:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t19 = (StDancer_SetJobLock(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), 0u, edx), 0u);
    t20 = (*out_edx);
    xi_st32(self + (32), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t20;
    return;
L_1024c88a: ;
E_1024c88a:
    if ((XI_GLOBAL(uint32_t, 0x10669134u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669134u));
        edx = in_edx;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
E_1024c893:
        XI_GLOBAL(uint32_t, 0x10669134u) = (uint32_t)(0u);
;
        t2 = xi_ld32(self + (32));
        xi_st32(self + (24), (uint32_t)(0u));
        if (t2 == 0u)
        {
            eax = t2;
            edx = in_edx;
        }
        else
        {
            eax = t2;
E_1024c8ab:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t3 = (StDancer_SetJobLock(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), 0u, in_edx), 0u);
            t4 = (*out_edx);
            xi_st32(self + (32), (uint32_t)(0u));
            eax = t3;
            edx = t4;
        }
E_1024c8bf:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035bad8u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1035bad8u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
L_1024c8ce: ;
E_1024c8ce:
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_edx = edx;
    return;
}
