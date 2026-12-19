/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_IsMovingAction_10084d40.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Scheduler_IsMoving_10057010.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiActor_IsMovingAction(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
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
    case 0x10084d51u: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10084d51;
    case 0x10084d59u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10084d59;
    case 0x10084d67u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10084d67;
    case 0x10084d7du: eax = (*out_eax); edx = (*out_edx); goto E_10084d7d;
    case 0x10084d85u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084d85;
    case 0x10084da1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084da1;
    case 0x10084da7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084da7;
    case 0x10084dbau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084dba;
    case 0x10084dcau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084dca;
    case 0x10084de5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084de5;
    case 0x10084debu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084deb;
    case 0x10084dfeu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084dfe;
    case 0x10084e21u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084e21;
    case 0x10084e27u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10084e27;
    case 0x10084e3au: eax = (*out_eax); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10084e3a;
    default: break;
    }
E_10084d40:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
        goto L_10084d59;
    }
    eax = t2;
    edx = t3;
E_10084d51:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10084d59: ;
E_10084d59:
    if (xi_ld32(self + (180)) == 0u)
    {
        eax = xi_ld32(self + (180));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10084e3a;
    }
    eax = xi_ld32(self + (180));
E_10084d67:
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    *out_eax = eax;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        edx = t6;
        goto L_10084d85;
    }
    eax = t5;
    edx = t6;
E_10084d7d:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10084d85: ;
E_10084d85:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t7 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (492))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 7u, (uint32_t)(uintptr_t)(arg1)));
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t8) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        edx = t9;
        goto L_10084dba;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    edx = t9;
E_10084da1:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_10084dba;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10084da7:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = (uint32_t)(uintptr_t)(Scheduler_IsMoving(0u, XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(self), arg2, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t11 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t11;
    return t10;
L_10084dba: ;
E_10084dba:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10330ebcu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t12 = (uint32_t)(uintptr_t)(CYyObject_IsKindOf((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10330ebcu, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_edx);
    if ((uint8_t)t12 == 0u) goto L_10084dfe;
    edx = t13;
E_10084dca:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = (uint32_t)(uintptr_t)((CXiSkeletonActor_ReverseFindRes(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 7u, arg1, 0xffffffffu, 0u, 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t15 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t14) + (0)) == 0u) goto L_10084dfe;
    eax = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
    edx = t15;
E_10084de5:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10084dfe;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10084deb:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = (uint32_t)(uintptr_t)(Scheduler_IsMoving(0u, XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(self), arg2, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t17 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t17;
    return t16;
L_10084dfe: ;
E_10084dfe:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152))) + (0));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047d128u));
    t19 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t20 = (YmResourceFile_FindResourceUnder(t18, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 7u, arg1), 0u);
    t21 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t20) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
        edx = t21;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10084e3a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
    edx = t21;
E_10084e21:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10084e3a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10084e27:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t22 = (uint32_t)(uintptr_t)(Scheduler_IsMoving(0u, XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(self), arg2, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t23 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t23;
    return t22;
L_10084e3a: ;
E_10084e3a:
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
