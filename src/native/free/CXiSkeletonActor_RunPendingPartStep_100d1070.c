/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_RunPendingPartStep_100d1070.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_RequestModelParts_100d14c0.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "XiSkeletonActor_ReadAtkMotionRes_100d16c0.h"
#include "XiSkeletonActor_ReadAtkMotionRes_2Sword_100d1970.h"
#include "XiSkeletonActor_ReadDefMotExtRes_100d2460.h"
#include "XiSkeletonActor_ReadEMotionRes_v_100d1f70.h"
#include "XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models_100d1c80.h"

void CXiSkeletonActor_RunPendingPartStep(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100d107fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d107f;
    case 0x100d108bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d108b;
    case 0x100d1097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d1097;
    case 0x100d10adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10ad;
    case 0x100d10bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10ba;
    case 0x100d10c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10c1;
    case 0x100d10cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10ca;
    case 0x100d10d6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10d6;
    case 0x100d10ddu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10dd;
    case 0x100d10e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10e4;
    case 0x100d10edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10ed;
    case 0x100d10f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10f6;
    case 0x100d10fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d10fd;
    case 0x100d1103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d1103;
    case 0x100d110fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d110f;
    case 0x100d111bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d111b;
    case 0x100d1124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d1124;
    case 0x100d1131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d1131;
    case 0x100d113cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d113c;
    case 0x100d1146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d1146;
    case 0x100d1157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d1157;
    case 0x100d1160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d1160;
    case 0x100d116du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d116d;
    default: break;
    }
E_100d1070:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_100d1097;
    }
    eax = t1;
    edx = t2;
E_100d107f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = (*out_edx);
    if (t3 == 1u)
    {
        edx = t4;
        goto L_100d1097;
    }
    eax = t3;
    edx = t4;
E_100d108b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t6 = (*out_edx);
    if (t5 != 6u)
    {
        eax = t5;
        edx = t6;
        goto L_100d1103;
    }
    edx = t6;
L_100d1097: ;
E_100d1097:
    if ((xi_ld32(self + (2224)) & 0x1ffu) != 0x1ffu) goto L_100d116d;
E_100d10ad:
    if ((uint32_t)(int8_t)xi_ld8(self + (2212)) - 1u > 4u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (2212)) - 1u;
        goto L_100d1103;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (2212)) - 1u;
E_100d10ba:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x100d1170u + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x100d10c1u: goto L_100d10c1;
    case 0x100d10cau: goto L_100d10ca;
    case 0x100d10e4u: goto L_100d10e4;
    case 0x100d10edu: goto L_100d10ed;
    case 0x100d10f6u: goto L_100d10f6;
    default: XI_TRAP(0x100d10bau, "switch");
    }
    return;
L_100d10c1: ;
E_100d10c1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = (uint32_t)(uintptr_t)((CXiActor_RequestModelParts((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_100d10fd: ;
E_100d10fd:
    xi_st8(self + (2212), (uint8_t)(0u));
L_100d1103: ;
E_100d1103:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t20 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t21 = (*out_edx);
    if (t20 == 2u)
    {
        eax = t20;
        edx = t21;
        goto L_100d111b;
    }
    eax = t20;
    edx = t21;
E_100d110f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t23 = (*out_edx);
    if (t22 != 7u)
    {
        eax = t22;
        edx = t23;
        goto L_100d1131;
    }
    eax = t22;
    edx = t23;
L_100d111b: ;
E_100d111b:
    if (xi_ld8(self + (2212)) == 3u)
    {
E_100d1124:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t24 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t25 = (*out_edx);
        xi_st8(self + (2212), (uint8_t)(0u));
        eax = t24;
        edx = t25;
    }
L_100d1131: ;
E_100d1131:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = (uint32_t)(uintptr_t)(CXiSkeletonActor_IsReadCompleteBody((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t26 != 1u) goto L_100d116d;
E_100d113c:
    if (xi_ld32(self + (2244)) == 0u) goto L_100d116d;
    eax = xi_ld32(self + (2244));
E_100d1146:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t27 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t28 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((uint8_t)t28 != 1u)
    {
        eax = t28;
        ecx = t29;
        edx = t30;
        goto L_100d1160;
    }
E_100d1157:
    xi_st32(self + (2244), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100d10ca: ;
E_100d10ca:
    if (xi_ld8(self + (2229)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (2229));
E_100d10dd:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = (uint32_t)(uintptr_t)((XiSkeletonActor_ReadAtkMotionRes((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (2229));
E_100d10d6:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = (uint32_t)(uintptr_t)((XiSkeletonActor_ReadAtkMotionRes_2Sword((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    goto L_100d10fd;
L_100d10e4: ;
E_100d10e4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    goto L_100d10fd;
L_100d10ed: ;
E_100d10ed:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t10 = (uint32_t)(uintptr_t)((XiSkeletonActor_ReadDefMotExtRes((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    goto L_100d10fd;
L_100d10f6: ;
E_100d10f6:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = (uint32_t)(uintptr_t)((XiSkeletonActor_ReadEMotionRes_v((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_100d10fd;
L_100d1160: ;
E_100d1160:
    pnx_esp = pnx_sp0_src - 0xcu;
    (ErrorReport_NoOpVarargsB(), 0u);
L_100d116d: ;
E_100d116d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
