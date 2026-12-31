/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Generator_StopGenerators_10053a00.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"

uint32_t CXiActor_SpawnResourceGenerators(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x254u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_23c;
    uint32_t loc_240;
    uint32_t loc_244;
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
    case 0x1008507cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-580)); in_esi = xi_ld32(pnx_sp0 + (-576)); in_ebp = xi_ld32(pnx_sp0 + (-572)); *out_ebp = xi_ld32(pnx_sp0 + (-572)); *out_edi = xi_ld32(pnx_sp0 + (-580)); *out_esi = xi_ld32(pnx_sp0 + (-576)); goto E_1008507c;
    case 0x10085089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-580)); in_esi = xi_ld32(pnx_sp0 + (-576)); in_ebp = xi_ld32(pnx_sp0 + (-572)); *out_ebp = xi_ld32(pnx_sp0 + (-572)); *out_edi = xi_ld32(pnx_sp0 + (-580)); *out_esi = xi_ld32(pnx_sp0 + (-576)); goto E_10085089;
    case 0x10085094u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-580)); in_esi = xi_ld32(pnx_sp0 + (-576)); in_ebp = xi_ld32(pnx_sp0 + (-572)); *out_ebp = xi_ld32(pnx_sp0 + (-572)); *out_edi = xi_ld32(pnx_sp0 + (-580)); *out_esi = xi_ld32(pnx_sp0 + (-576)); goto E_10085094;
    case 0x10085098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-580)); in_esi = xi_ld32(pnx_sp0 + (-576)); in_ebp = xi_ld32(pnx_sp0 + (-572)); *out_ebp = xi_ld32(pnx_sp0 + (-572)); *out_edi = xi_ld32(pnx_sp0 + (-580)); *out_esi = xi_ld32(pnx_sp0 + (-576)); goto E_10085098;
    case 0x1008509au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-580)); in_esi = xi_ld32(pnx_sp0 + (-576)); in_ebp = xi_ld32(pnx_sp0 + (-572)); *out_ebp = xi_ld32(pnx_sp0 + (-572)); *out_edi = xi_ld32(pnx_sp0 + (-580)); *out_esi = xi_ld32(pnx_sp0 + (-576)); goto E_1008509a;
    case 0x100850b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100850b9;
    case 0x100850c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100850c4;
    case 0x100850dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100850dc;
    case 0x100850ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100850eb;
    case 0x100850f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100850f9;
    case 0x1008510eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1008510e;
    case 0x1008511du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1008511d;
    case 0x10085123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10085123;
    case 0x10085127u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10085127;
    case 0x10085129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10085129;
    case 0x1008514cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1008514c;
    case 0x10085157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10085157;
    case 0x1008516fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1008516f;
    case 0x1008517eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1008517e;
    case 0x1008518cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1008518c;
    case 0x10085199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10085199;
    case 0x100851a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100851a8;
    case 0x100851aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100851aa;
    case 0x100851b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100851b7;
    case 0x100851bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_100851bb;
    case 0x100851ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_244 = xi_ld32(pnx_sp0 + (-580)); loc_240 = xi_ld32(pnx_sp0 + (-576)); loc_23c = xi_ld32(pnx_sp0 + (-572)); goto E_100851ce;
    default: break;
    }
E_10085060:
    xi_st32(pnx_sp0 + (-572), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(in_edi));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (292))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        loc_23c = in_ebp;
        loc_240 = in_esi;
        loc_244 = in_edi;
        goto L_100851ce;
    }
    eax = t2;
    edx = t3;
E_1008507c:
    if ((xi_ld8(self + (178)) & 2u) != 0u)
    {
        loc_23c = in_ebp;
        loc_240 = in_esi;
        loc_244 = in_edi;
        goto L_100851ce;
    }
E_10085089:
    if (arg1 == 0u)
    {
E_10085098:
        eax = 0u;
    }
    else
    {
E_10085094:
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
E_1008509a:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t4 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-540))), XI_CAST(uint32_t *, eax), 5u, 0u, 0xffffffffu, in_ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0u));
    *out_edx = t5;
    t6 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        edx = t8;
        goto L_1008511d;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
L_100850b9: ;
E_100850b9:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (26)) >> 2u & 1u) goto L_1008510e;
E_100850c4:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u - 1u > 0x12u)
    {
        edx = (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) << 4u;
        goto L_1008510e;
    }
    ecx = (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u - 1u;
E_100850dc:
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x100851dcu + xi_ld8(XI_PTR(unsigned char *, 0x100851e4u + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x100851e4u + ecx));
    switch (t9 - XI_RD)
    {
    case 0x100850ebu: goto L_100850eb;
    case 0x1008510eu: goto L_1008510e;
    default: XI_TRAP(0x100850e4u, "switch");
    }
    return 0;
L_100850eb: ;
E_100850eb:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (216)) >> 0xcu & 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (216)) >> 0xcu;
E_100850f9:
        xi_st32(pnx_sp0 + (-584), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-588), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-592), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-596), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-584), (uint32_t)(0u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t10 = (uint32_t)(uintptr_t)(Generator_StopGenerators(XI_CAST(unsigned char *, eax), 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, in_ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
L_1008510e: ;
E_1008510e:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t12 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100850b9;
    }
    edx = t14;
L_1008511d: ;
E_1008511d:
    if (arg1 == 0u)
    {
E_10085127:
        eax = 0u;
    }
    else
    {
E_10085123:
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
E_10085129:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t15 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-568))), XI_CAST(uint32_t *, eax), 5u, 0u, 0xffffffffu, in_ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0u));
    *out_edx = t16;
    t17 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-568)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0u)
    {
        eax = t17;
        edx = t19;
        loc_23c = xi_ld32(pnx_sp0 + (-572));
        loc_240 = xi_ld32(pnx_sp0 + (-576));
        loc_244 = xi_ld32(pnx_sp0 + (-580));
        goto L_100851ce;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    esi = 0u;
L_1008514c: ;
E_1008514c:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (26)) >> 2u & 1u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (26)) >> 2u;
        goto L_10085199;
    }
E_10085157:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u - 1u > 0x12u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu;
        goto L_10085199;
    }
    ecx = (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfu) + (xi_ld8(XI_PTR(unsigned char *, eax) + (54)) & 1u) * 0x10u - 1u;
E_1008516f:
    t20 = xi_ld32(XI_PTR(unsigned char *, 0x100851f8u + xi_ld8(XI_PTR(unsigned char *, 0x10085200u + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10085200u + ecx));
    switch (t20 - XI_RD)
    {
    case 0x1008517eu: goto L_1008517e;
    case 0x10085199u: goto L_10085199;
    default: XI_TRAP(0x10085177u, "switch");
    }
    return 0;
L_1008517e: ;
E_1008517e:
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (216)) >> 0xcu & 1u)) goto L_10085199;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (216)) >> 0xcu;
E_1008518c:
    xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-512))), (uint32_t)(eax));
    if ((int32_t)(esi + 1u) >= 128)
    {
        esi = esi + 1u;
        goto L_100851aa;
    }
    esi = esi + 1u;
L_10085199: ;
E_10085199:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t23 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-568)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_1008514c;
    }
    eax = t23;
    edx = t25;
E_100851a8:
L_100851b7: ;
E_100851b7:
    if (esi == 0u)
    {
        loc_23c = xi_ld32(pnx_sp0 + (-572));
        loc_240 = xi_ld32(pnx_sp0 + (-576));
        loc_244 = xi_ld32(pnx_sp0 + (-580));
        goto L_100851ce;
    }
L_100851bb: ;
E_100851bb:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t26 = (uint32_t)(uintptr_t)(CMoGeneratorClone_CreateInstance(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-516))))), (uint32_t)(uintptr_t)(self), 0u, 1u, in_ebp, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_edi, esi, (pnx_esp - 0x10u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t27 = (*out_edx);
    if (esi != 1u)
    {
        eax = t26;
        edx = t27;
        esi = esi - 1u;
        goto L_100851bb;
    }
    eax = t26;
    edx = t27;
    loc_23c = xi_ld32(pnx_sp0 + (-572));
    loc_240 = xi_ld32(pnx_sp0 + (-576));
    loc_244 = xi_ld32(pnx_sp0 + (-580));
L_100851ce: ;
E_100851ce:
    *out_esi = loc_240;
    *out_edi = loc_244;
    *out_ebp = loc_23c;
    *out_edx = edx;
    return eax;
L_100851aa: ;
E_100851aa:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x10358288u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x248u;
    t21 = (ErrorReport_NoOpVarargsA(), 0u);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    goto L_100851b7;
}
