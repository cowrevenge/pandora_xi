/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018abf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_Release_1018abf0.h"
#include "Blend_FindPrevious_1018ad80.h"
#include "Blend_FreeResult_1018ada0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmCombineWeather_SetHead_1018ad60.h"
#include "YmCombineWeather_YmCombineWeather_release_resource_1018abb0.h"
#include "YmCombineWeather_get_parent_1018ad50.h"
#include "YmSchedulerTask_fn_10056eb0_10056eb0.h"
#include "ZoneMap_SetRecord_101880c0.h"

void YmCombineWeather_Release(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebx;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1018ac13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1018ac13;
    case 0x1018ac21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1018ac21;
    case 0x1018ac23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1018ac23;
    case 0x1018ac60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018ac60;
    case 0x1018ac75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018ac75;
    case 0x1018ac83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018ac83;
    case 0x1018ac88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018ac88;
    case 0x1018ac8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018ac8f;
    case 0x1018ac9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018ac9a;
    case 0x1018acacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018acac;
    case 0x1018acbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018acba;
    case 0x1018acbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018acbf;
    case 0x1018acc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018acc6;
    case 0x1018acd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018acd1;
    case 0x1018acdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018acdf;
    case 0x1018ace5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018ace5;
    case 0x1018acf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018acf7;
    case 0x1018acffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018acff;
    case 0x1018ad0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018ad0a;
    case 0x1018ad2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1018ad2a;
    case 0x1018ad3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1018ad3f;
    default: break;
    }
E_1018abf0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(self + (0), (uint32_t)(0x10336814u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t1 = (*out_edx);
E_1018ac21:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (32)) == xi_ld32(self + (44)))
    {
        eax = xi_ld32(self + (44));
        edx = t1;
E_1018ac13:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t2 = (uint32_t)(uintptr_t)((YmCombineWeather_get_parent((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        xi_st32(XI_PTR(unsigned char *, t2) + (32), (uint32_t)(0u));
    }
E_1018ac23:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = xi_ld32(self + (4));
    t4 = xi_ld32(self + (4));
    pnx_esp = pnx_sp0_src - 0x28u;
    t5 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, t3), 1u, 0u, 0xffffffffu, ebx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = t6;
    t7 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        ebx = in_ebx & 0xffffff00u;
        goto L_1018ac60;
    }
    eax = t7;
    edx = t8;
L_1018ac49: ;
E_1018ac49:
    if (eax == xi_ld32(self + (12))) goto L_1018ac5e;
E_1018ac4e:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t9 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    if (t9 != 0u)
    {
        eax = t9;
        edx = t10;
        goto L_1018ac49;
    }
    eax = t9;
    edx = t10;
E_1018ac5c:
    ebx = in_ebx & 0xffffff00u;
L_1018ac60: ;
E_1018ac60:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t11 = ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0xffffffffu, (XI_GLOBAL(uint32_t, 0x1047d128u)), 5u, 0u, 0u, ebx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1018ac75: ;
E_1018ac75:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t13 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        goto L_1018ac9a;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_1018ac83:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (100)) != (uint32_t)(uintptr_t)(self)) goto L_1018ac75;
E_1018ac88:
    xi_st32(XI_PTR(unsigned char *, eax) + (100), (uint32_t)(0u));
    if ((uint8_t)ebx == 0u) goto L_1018ac75;
E_1018ac8f:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t16 = (YmCombineWeather_YmCombineWeather_release_resource(XI_CAST(uint32_t *, eax), 0u, ebx, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    goto L_1018ac60;
L_1018ac5e: ;
E_1018ac5e:
    ebx = (in_ebx & 0xffffff00u) | 1u;
    goto L_1018ac60;
L_1018ac9a: ;
E_1018ac9a:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
    t18 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
    *out_eax = eax;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x28u;
    t19 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, t18), 5u, 0u, 0xffffffffu, ebx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_1018acac: ;
E_1018acac:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t21 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0u) goto L_1018acd1;
    eax = t21;
    ecx = t22;
    edx = t23;
E_1018acba:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (100)) != (uint32_t)(uintptr_t)(self)) goto L_1018acac;
E_1018acbf:
    xi_st32(XI_PTR(unsigned char *, eax) + (100), (uint32_t)(0u));
    if ((uint8_t)ebx == 0u) goto L_1018acac;
E_1018acc6:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0x20u;
    t24 = (YmCombineWeather_YmCombineWeather_release_resource(XI_CAST(uint32_t *, eax), 0u, ebx, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t24;
    goto L_1018ac9a;
L_1018acd1: ;
E_1018acd1:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (24)) != xi_ld32(self + (32)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (24));
        edx = xi_ld32(self + (32));
        ebx = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (24));
        ecx = xi_ld32(self + (4));
        edx = xi_ld32(self + (32));
        ebx = xi_ld32(pnx_sp0 + (-40));
E_1018acdf:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t25 = ZoneMap_SetRecord(XI_CAST(unsigned char *, ecx), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
E_1018ace5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t27 = (uint32_t)(uintptr_t)((Blend_FreeResult((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (uint32_t)(uintptr_t)((Blend_FindPrevious((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t30 = (*out_edx);
    if (t29 == 0u)
    {
        eax = t29;
E_1018acff:
        t32 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t32));
        *out_edx = t32;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        (YmCombineWeather_SetHead((uint32_t)(uintptr_t)(self), t32, &pnx_callee_ecx), 0u);
        t33 = (*out_edx);
        edx = t33;
    }
    else
    {
        eax = t29;
        edx = t30;
E_1018acf7:
        t31 = xi_ld32(self + (8));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t31));
    }
E_1018ad0a:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
    t34 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t34));
    *out_eax = t34;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t35 = (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, t34), 7u, 0u, 0xffffffffu, ebx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_edx = t36;
    t37 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t38 = (*out_edx);
    if (t37 == 0u)
    {
        eax = t37;
        goto L_1018ad3f;
    }
    eax = t37;
    edx = t38;
L_1018ad2a: ;
E_1018ad2a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t39 = YmSchedulerTask_fn_10056eb0(0u, XI_CAST(struct YmSchedulerTask *, eax), eax, in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_edx = t40;
    t41 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t42 = (*out_edx);
    if (t41 != 0u)
    {
        eax = t41;
        edx = t42;
        goto L_1018ad2a;
    }
    eax = t41;
L_1018ad3f: ;
E_1018ad3f:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    return;
}
