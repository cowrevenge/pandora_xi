/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100531d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_create_elem_task_100531d0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Generator_StopGenerators_10053a00.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmGenerater_AttachCalc_10053e60.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmGenerater_create_elem_task(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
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
    case 0x100531e0u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100531e0;
    case 0x100531ebu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100531eb;
    case 0x100531f6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100531f6;
    case 0x1005321bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005321b;
    case 0x10053220u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10053220;
    case 0x10053225u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10053225;
    case 0x1005322au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1005322a;
    case 0x10053247u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10053247;
    case 0x10053259u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10053259;
    case 0x10053262u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10053262;
    case 0x1005326cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1005326c;
    case 0x1005326fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1005326f;
    case 0x10053289u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10053289;
    case 0x100532a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100532a9;
    case 0x100532b6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100532b6;
    case 0x100532d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100532d7;
    case 0x100532e9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100532e9;
    case 0x100532ebu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100532eb;
    case 0x10053327u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10053327;
    case 0x1005332cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1005332c;
    case 0x10053331u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10053331;
    case 0x10053336u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10053336;
    case 0x10053343u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10053343;
    default: break;
    }
E_100531d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld8(self + (220)) & 1u)
    {
        eax = in_eax;
        goto L_100531eb;
    }
E_100531e0:
    if ((xi_ld32(self + (216)) >> 8u & 8u) == 0u)
    {
        eax = xi_ld32(self + (216));
        edx = in_edx;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10053259;
    }
    eax = xi_ld32(self + (216));
L_100531eb: ;
E_100531eb:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(YmGenerater_IsNever((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, edx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
E_100531f6:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (uint32_t)(uintptr_t)(YmGenerater_Stop(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, machine_edx, in_esi, in_fswx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_ebp, edi, machine_edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        t5 = machine_edx;
        if ((xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u == 0x14u)
        {
            eax = (xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u;
            edx = t5;
        }
        else
        {
            eax = (xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u;
            ecx = xi_ld32(self + (52)) & 0xfu;
            edx = t5;
E_1005321b:
            if ((int32_t)eax < 1) goto L_10053225;
E_10053220:
            if ((int32_t)eax < 14) goto L_1005322a;
L_10053225: ;
E_10053225:
            if ((int32_t)eax <= 15) goto L_10053247;
L_1005322a: ;
E_1005322a:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), edx, edx, &pnx_callee_edx));
            t7 = machine_edx;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
            *out_edx = t7;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t8 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), edx, edx, &pnx_callee_edx));
            t9 = machine_edx;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
            *out_ebx = 0u;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t10 = (uint32_t)(uintptr_t)(Generator_StopGenerators((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, xi_ld32(pnx_sp0 + (-24)), 0u, 0u, 0u, 0u, 0u, 0u, edi, t9, 0u, 0u, 0u, 0u, 0u, 0u, t9, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
            t11 = machine_edx;
            eax = t10;
            edx = t11;
        }
    }
L_10053247: ;
E_10053247:
    xi_st32(self + (156), (uint32_t)(0u));
    xi_st32(self + (204), (uint32_t)(0u));
    xi_st32(self + (200), (uint32_t)(0u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10053259: ;
E_10053259:
    if (!(xi_ld8(self + (220)) & 1u)) goto L_10053289;
E_10053262:
    if (xi_ld32(self + (168)) != 0u)
    {
        eax = xi_ld32(self + (168));
E_1005326c:
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
    }
E_1005326f:
    xi_st8(self + (220), (uint8_t)(xi_ld8(self + (220)) & 0xfeu));
    t12 = (xi_ld32(self + (216)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(self + (216)) >> 8u | 8u) << 8u;
    xi_st32(self + (216), (uint32_t)(t12));
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return;
L_10053289: ;
E_10053289:
    xi_st8(self + (220), (uint8_t)(xi_ld8(self + (220)) & 0xfeu));
    t13 = (xi_ld32(self + (216)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(self + (216)) >> 8u | 8u) << 8u;
    xi_st32(self + (216), (uint32_t)(t13));
    if (xi_ld32(self + (168)) == 0u)
    {
        ecx = xi_ld32(self + (168));
    }
    else
    {
        ecx = xi_ld32(self + (168));
E_100532a9:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t16 = in_ecx;
        t17 = machine_edx;
        xi_st32(self + (168), (uint32_t)(0u));
        eax = t15;
        ecx = t16;
        edx = t17;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_100532b6:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3du));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t18 = pnx_gcall(0x10028fd0u, 0x0u, 0u, 0u, 0u, 2u, 0x3du, 4u);
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t20 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t18), t19, &pnx_callee_edx), 0u);
    t21 = machine_edx;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t18 == 0u)
    {
        edx = t21;
E_100532e9:
        edi = 0u;
    }
    else
    {
        eax = t20;
        edx = t21;
        edi = t18;
E_100532d7:
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        t22 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1032b654u));
        xi_st8(XI_PTR(unsigned char *, edi) + (60), (uint8_t)(0u));
        edx = t22;
    }
E_100532eb:
    t23 = xi_ld32(self + (20));
    xi_st32(self + (168), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t23));
    t24 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (56), (uint32_t)(t24));
    t25 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t25));
    xi_st32(XI_PTR(unsigned char *, edi) + (28), (uint32_t)(0x4d670000u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t26 = (uint32_t)(uintptr_t)(YmGenerater_AttachCalc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, t25, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_fswx, in_ebp, edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t27 = machine_edx;
    if ((xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u == 0x14u)
    {
        eax = (xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u;
        edx = t27;
        goto L_10053343;
    }
    eax = (xi_ld32(self + (52)) & 0xfu) + (xi_ld8(self + (54)) & 1u) * 0x10u;
    edx = t27;
E_10053327:
    if ((int32_t)eax < 1) goto L_10053331;
E_1005332c:
    if ((int32_t)eax < 14) goto L_10053336;
L_10053331: ;
E_10053331:
    if ((int32_t)eax <= 15) goto L_10053343;
L_10053336: ;
E_10053336:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t28 = (glow_tasks_walk(edi, 9u, eax, edi, edi, edx, 0u), 0u);
    t29 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t29;
    return;
L_10053343: ;
E_10053343:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(edi, eax, edx); return;
}
