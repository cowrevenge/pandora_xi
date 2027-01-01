/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d0b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot_100d0b50.h"
#include "CMoResource_FindInScope_10072430.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_GetModelPartWord_10084480.h"
#include "CYyModel_CreateModelBase_1002b6a0.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_SetModel_10085010.h"
#include "XiSkeletonActor_SetParts_100cfa50.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "YmResource_AddRef_10071e90.h"

void XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot(struct XiSkeletonActor *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((uint8_t)arg4 == 0u) goto L_100d0d0c;
    if (arg3 != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu))) goto L_100d0d1b;
    if (arg1 == 0u) goto L_100d0d1b;
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if (t1 == 6u)
    {
        edx = t2;
        goto L_100d0bbc;
    }
    eax = t1 - 6u;
    edx = t2;
    if (eax != 1u) goto L_100d0bed;
    if (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) != 9u) goto L_100d0bed;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t3 = CXiActor_GetModelPartWord(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100d0bb5;
    }
    eax = t3;
    edx = t4;
    *out_edx = edx;
    XiActor_SetModel(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), arg1);
    t5 = (*out_edx);
    edx = t5;
L_100d0bed: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t12 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self) + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t12)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t12));
        edx = t13;
        goto L_100d0c0f;
    }
    edx = t13;
    *out_edx = edx;
    t14 = CYyModel_CreateModelBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x674u), (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t15 = (*out_edx);
    if (t14 == 0u) goto L_100d0d1b;
    eax = t14;
    edx = t15;
L_100d0c0f: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (XiSkeletonActor_SetParts(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x45u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
    *out_edx = t16;
    t17 = CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(16))), xi_ld32(XI_PTR(unsigned char *, arg1)), 0x45u, 0u);
    t18 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t17)) == 0u)
    {
        cf = 0u;
        pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, t17)));
        zf = xi_ld32(XI_PTR(unsigned char *, t17)) == 0u;
        sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, t17)) < 0;
        of = 0u;
        goto L_100d0cee;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t17));
    edx = t18;
    if (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u > 6u)
    {
        cf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u < 6u;
        pf = PARITY((uint8_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u));
        zf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) == 8u;
        sf = (int32_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u) < 0;
        of = ((((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ 6u) & (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u)) >> 0x1fu;
        goto L_100d0cee;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    switch (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u)
    {
    case 0: goto L_100d0c48;
    case 3: goto L_100d0c56;
    case 4: goto L_100d0c6d;
    case 5: goto L_100d0c9c;
    case 6: goto L_100d0ce5;
    case 1: case 2: cf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u < 6u; pf = PARITY((uint8_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u)); zf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) == 8u; sf = (int32_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u) < 0; of = ((((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ 6u) & (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u)) >> 0x1fu; goto L_100d0cee;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100d0bb5: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
L_100d0bdb: ;
    *out_eax = eax;
    *out_edx = edx;
    t9 = GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x864u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(16))), arg1);
    t10 = (*out_edx);
    *out_edx = t10;
    (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, arg1)), t9, xi_ld32(XI_PTR(unsigned char *, arg1)), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    edx = t11;
    goto L_100d0bed;
L_100d0bbc: ;
    if (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) != 9u) goto L_100d0bed;
    { pnx_callee_eax = (*out_eax); t6 = XiActor_GetRace(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    if (t6 != 0u)
    {
        eax = t6;
        goto L_100d0bd6;
    }
    eax = t6;
    edx = t7;
    *out_edx = edx;
    XiActor_SetModel(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), arg1);
    t8 = (*out_edx);
    edx = t8;
    goto L_100d0bed;
L_100d0bd6: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(16));
    goto L_100d0bdb;
L_100d0c48: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x39u))));
    cf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u < 6u;
    pf = PARITY((uint8_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u));
    zf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) == 8u;
    sf = (int32_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u) < 0;
    of = ((((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ 6u) & (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u)) >> 0x1fu;
L_100d0cee: ;
    t26 = (uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu;
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b0u)) | 1u << (t26 & 0x1fu);
    t28 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b0u), (uint32_t)(t27));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = t28;
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_100d0c56: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x879u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x31u))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87au), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x32u))));
    cf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u < 6u;
    pf = PARITY((uint8_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u));
    zf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) == 8u;
    sf = (int32_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u) < 0;
    of = ((((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ 6u) & (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u)) >> 0x1fu;
    goto L_100d0cee;
L_100d0c6d: ;
    t24 = xi_ld8(XI_PTR(unsigned char *, eax + 0x33u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87bu), (uint8_t)((uint8_t)t24));
    t25 = xi_ld8(XI_PTR(unsigned char *, eax + 0x34u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87cu), (uint8_t)((uint8_t)t25));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x36u))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x880u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x38u))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88bu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x30u))));
    cf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u < 6u;
    pf = PARITY((uint8_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u));
    zf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) == 8u;
    sf = (int32_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u) < 0;
    of = ((((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ 6u) & (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u)) >> 0x1fu;
    goto L_100d0cee;
L_100d0c9c: ;
    t20 = xi_ld8(XI_PTR(unsigned char *, eax + 0x34u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87fu), (uint8_t)((uint8_t)t20));
    t21 = xi_ld8(XI_PTR(unsigned char *, eax + 0x36u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x888u), (uint8_t)((uint8_t)t21));
    t22 = xi_ld8(XI_PTR(unsigned char *, eax + 0x38u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x889u), (uint8_t)((uint8_t)t22));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b5u)) == 0u)
    {
        pf = PARITY(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b5u)));
        zf = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b5u)) == 0u;
        sf = (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b5u)) < 0;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88au), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87du), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x35u))));
        cf = 0u;
        of = 0u;
    }
    else
    {
        edx = (edx & 0xffffff00u) | t21;
        pf = PARITY(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b5u)));
        zf = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b5u)) == 0u;
        sf = (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b5u)) < 0;
        t23 = xi_ld8(XI_PTR(unsigned char *, eax + 0x33u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87du), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88au), (uint8_t)((uint8_t)t23));
        cf = 0u;
        of = 0u;
    }
    goto L_100d0cee;
L_100d0ce5: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x886u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x3eu))));
    cf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u < 6u;
    pf = PARITY((uint8_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u));
    zf = ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) == 8u;
    sf = (int32_t)(((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u) < 0;
    of = ((((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ 6u) & (((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 2u ^ ((uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu) - 8u)) >> 0x1fu;
    goto L_100d0cee;
L_100d0d0c: ;
    t29 = (uint32_t)((int32_t)arg2 >> 0xcu) & 0xfu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b0u)) | 1u << (t29 & 0x1fu)));
L_100d0d1b: ;
    return;
}
