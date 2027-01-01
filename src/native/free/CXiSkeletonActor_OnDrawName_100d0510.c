/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d0510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_OnDrawName_100d0510.h"
#include "Entity_GetIndexedPtr_10097a40.h"
#include "KzObject_fn_10026e10_10026e10.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetTargetName_100845b0.h"
#include "XiSkeletonActor_CXiSkeletonActor_DrawName2IfVisible_100d08b0.h"
#include "XiSkeletonActor_CXiSkeletonActor_DrawNameIfVisible_100d0880.h"
#include "actor_model_is_mount_range_10098320.h"
#include "fn_10312031_10312031.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CXiSkeletonActor_OnDrawName(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x100d0526u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_100d0526;
    case 0x100d052au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_100d052a;
    case 0x100d0538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0538;
    case 0x100d0544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100d0544;
    case 0x100d0552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0552;
    case 0x100d055du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d055d;
    case 0x100d056bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d056b;
    case 0x100d0579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0579;
    case 0x100d057du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d057d;
    case 0x100d0588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0588;
    case 0x100d0591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0591;
    case 0x100d05a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05a0;
    case 0x100d05a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05a7;
    case 0x100d05aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05ae;
    case 0x100d05b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05b0;
    case 0x100d05bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; goto E_100d05ba;
    case 0x100d05c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05c3;
    case 0x100d05d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05d4;
    case 0x100d05e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05e2;
    case 0x100d05efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05ef;
    case 0x100d05f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d05f8;
    case 0x100d0601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0601;
    case 0x100d0609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0609;
    case 0x100d060bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d060b;
    case 0x100d0639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0639;
    case 0x100d0644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100d0644;
    case 0x100d0655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_100d0655;
    default: break;
    }

    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
    {
        edx = in_edx;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        loc_11c = in_esi;
        loc_120 = in_edi;
        goto L_100d0544;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    E_100d0526: ;
    if (edi == 0u)
    {
        edx = in_edx;
        loc_11c = in_esi;
        loc_120 = in_edi;
        goto L_100d0544;
    }
    E_100d052a: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), (*out_esi), (pnx_sp0_src - 0x124u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        loc_11c = in_esi;
        loc_120 = in_edi;
        goto L_100d0544;
    }
    eax = t1;
    edx = t2;
    E_100d0538: ;
    *out_edx = edx;
    t3 = Entity_GetIndexedPtr(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x70u))));
    t4 = (*out_edx);
    if (t3 == edi)
    {
        eax = t3;
        edx = t4;
        goto L_100d05ba;
    }
    edx = t4;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
L_100d0544: ;
    E_100d0544: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x120u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x260u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100d05ba;
    }
    eax = t6;
    edx = t7;
    E_100d0552: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t8 = (XiActor_GetTargetName((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t9 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        edx = t9;
        goto L_100d05ba;
    }
    eax = t8;
    E_100d055d: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t11 = pnx_gcall_at((pnx_sp0_src - 0x120u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x34cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t12 = (*out_edx);
    if (t11 != 0u)
    {
        eax = t11;
        edx = t12;
        goto L_100d05ba;
    }
    edx = t12;
    E_100d056b: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t14 = pnx_gcall_at((pnx_sp0_src - 0x120u), xi_ld32(XI_PTR(unsigned char *, t13 + 0x358u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        edx = t16;
        goto L_100d05ba;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    E_100d0579: ;
    if (edi == 0u) goto L_100d0588;
    E_100d057d: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t17 = (actor_model_is_mount_range(XI_CAST(uint32_t *, edi), &pnx_callee_eax), pnx_callee_eax); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        eax = t17;
        edx = t19;
        goto L_100d05ba;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
L_100d0588: ;
    E_100d0588: ;
    if ((XI_GLOBAL(uint8_t, 0x1047d694u)) == 0u) goto L_100d060b;
    E_100d0591: ;
    if ((XI_GLOBAL(uint8_t, 0x1047d695u)) > 4u) goto L_100d060b;
    eax = (XI_GLOBAL(uint8_t, 0x1047d695u));
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    E_100d05a0: ;
    switch (eax)
    {
    case 1: goto L_100d05a7;
    case 0: goto L_100d05b0;
    case 2: goto L_100d05c3;
    case 3: goto L_100d05e2;
    case 4: goto L_100d05ef;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_100d05a7: ;
    E_100d05a7: ;
    zf = (xi_ld32(XI_PTR(unsigned char *, edi + 0x78u)) & 0xff000000u) == 0u;
L_100d05ae: ;
    E_100d05ae: ;
    if (!zf) goto L_100d060b;
L_100d05b0: ;
    E_100d05b0: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t41 = pnx_gcall_at((pnx_sp0_src - 0x120u), xi_ld32(XI_PTR(unsigned char *, t40 + 0xccu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
L_100d05ba: ;
    E_100d05ba: ;
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_edx = edx;
    { *out_eax = eax; return; }
L_100d05c3: ;
    E_100d05c3: ;
    if ((xi_ld32(XI_PTR(unsigned char *, edi + 0x78u)) & 0xff000000u) != 0x1000000u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x78u)) & 0xff000000u;
        goto L_100d060b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x78u)) & 0xff000000u;
    E_100d05d4: ;
    edx = xi_ld32(XI_PTR(unsigned char *, edi + 0x120u)) >> 0xdu;
    zf = !(xi_ld32(XI_PTR(unsigned char *, edi + 0x120u)) >> 0xdu & 1u);
    goto L_100d05ae;
L_100d05e2: ;
    E_100d05e2: ;
    eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x120u)) >> 0xdu;
    zf = !(xi_ld32(XI_PTR(unsigned char *, edi + 0x120u)) >> 0xdu & 1u);
L_100d0609: ;
    E_100d0609: ;
    if (!zf) goto L_100d05b0;
L_100d060b: ;
    E_100d060b: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    { pnx_callee_eax = (*out_eax); (KzObject_fn_10026e10((uint32_t)(pnx_sp0_src + (uint32_t)(-272)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-276))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-280))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-272));
    t24 = pnx_gcall_at((pnx_sp0_src - 0x120u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x278u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-272)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), (uint32_t)(pnx_sp0_src + (uint32_t)(-276)));
    if ((uint8_t)t24 == 0u)
    {
        eax = t24;
        goto L_100d05b0;
    }
    E_100d0639: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) >> 8u & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
    E_100d0644: ;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0x3f800000u));
        t25 = (eax & 0xffff00ffu) | (eax >> 8u & 0xfbu) << 8u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(t25));
        eax = t25;
        loc_118 = 0x3f800000u;
    }
    E_100d0655: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t27 = pnx_gcall_at((pnx_sp0_src - 0x120u), xi_ld32(XI_PTR(unsigned char *, t26 + 0xccu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    { xi_st32(pnx_sp0 + (-292), (uint32_t)(t27)); xi_st32(pnx_sp0 + (-288), (uint32_t)(xi_ld32(pnx_sp0 + (-288)))); xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1034f7e0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x130u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t30));
    t31 = xi_ld32(pnx_sp0 + (-276));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t31));
    t32 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-272));
    XiSkeletonActor_CXiSkeletonActor_DrawNameIfVisible(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-272)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t32, t31, t30, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x138u), out_ecx, out_edx);
    t33 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = t33;
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t35 = pnx_gcall_at((pnx_sp0_src - 0x120u), xi_ld32(XI_PTR(unsigned char *, t34 + 0xd0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    { xi_st32(pnx_sp0 + (-292), (uint32_t)(t35)); xi_st32(pnx_sp0 + (-288), (uint32_t)(xi_ld32(pnx_sp0 + (-288)))); xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1034f7e0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x130u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t37 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t37;
    XiSkeletonActor_CXiSkeletonActor_DrawName2IfVisible(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-272)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t37, 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x130u), out_ecx, out_edx); t38 = 0u;
    t39 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_edx = t39;
    { *out_eax = t38; return; }
L_100d05ef: ;
    E_100d05ef: ;
    if ((xi_ld32(XI_PTR(unsigned char *, edi + 0x78u)) & 0xff000000u) != 0u) goto L_100d060b;
    E_100d05f8: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = menu_fulllog_fn_101cc4f0();
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0u)
    {
        ecx = t22;
        edx = t23;
        goto L_100d060b;
    }
    eax = t21;
    edx = t23;
    E_100d0601: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x78u));
    zf = xi_ld32(XI_PTR(unsigned char *, eax + 0x78u)) == xi_ld32(XI_PTR(unsigned char *, edi + 0x78u));
    eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x78u));
    goto L_100d0609;
    return;
}
