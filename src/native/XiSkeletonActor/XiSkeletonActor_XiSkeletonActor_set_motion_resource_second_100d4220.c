/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_set_motion_resource_second_100d4220.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "XiSkeletonActor_XiSkeletonActor_SetUp_load_resources_100d0d70.h"
#include "YmResource_fn_10071060_10071060.h"
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_set_motion_resource_second(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        goto L_100d425d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t1 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        goto L_100d4311;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = cmdf_COM_BUGDB_FAQ(XI_CAST(unsigned char *, arg2 + 4u), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        ebx = in_ebx;
        goto L_100d4311;
    }
    eax = t3;
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    ecx = eax;
    edx = arg1;
    ebx = in_ebx;
    loc_c = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
L_100d430c: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t27 = (XiSkeletonActor_XiSkeletonActor_SetUp_load_resources(XI_CAST(struct XiSkeletonActor *, ecx), loc_c, loc_c, 0u, ebx, edi, edx, 0u, (pnx_esp - 0xcu), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
L_100d4311: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t29 = (ActorHandle_Destructor(XI_CAST(uint32_t *, arg2 + 4u)), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    t32 = operator_delete(arg2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t33 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t33;
    return t32;
L_100d425d: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if ((uint8_t)t5 != 1u)
    {
        eax = t5;
        edx = t6;
        ebx = in_ebx;
        goto L_100d4311;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = cmdf_COM_BUGDB_FAQ(XI_CAST(unsigned char *, arg2 + 4u), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        ebx = in_ebx;
        goto L_100d4311;
    }
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = cmdf_COM_BUGDB_FAQ(XI_CAST(unsigned char *, arg2 + 4u), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
        ebx = in_ebx;
        goto L_100d4311;
    }
    edx = t10;
    edi = t9;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (944))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t11));
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
        *out_eax = t15;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (928))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t15));
        t18 = (*out_edx);
        if ((uint8_t)t17 == 0u)
        {
            t19 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t19));
            *out_eax = t19;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            pnx_esp = pnx_sp0_src - 0xcu;
            t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (912))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t19));
            t22 = (*out_edx);
            if ((uint8_t)t21 == 0u)
            {
                t23 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t23));
                *out_eax = t23;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t24 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                pnx_esp = pnx_sp0_src - 0xcu;
                t25 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (896))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t23));
                t26 = (*out_edx);
                if ((uint8_t)t25 == 0u)
                {
                    edx = t26;
                    ebx = 0u;
                }
                else
                {
                    edx = t26;
                    ebx = 1u;
                }
            }
            else
            {
                edx = t22;
                ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) - 0x33u;
            }
        }
        else
        {
            edx = t18;
            ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) - 0x48u;
        }
    }
    else
    {
        edx = t14;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) - 0x48u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ebx * 4u + edi + 0x768u)) != xi_ld32(XI_PTR(unsigned char *, arg2) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        ebx = xi_ld32(pnx_sp0 + (-12));
        goto L_100d4311;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + edi + 0x768u));
    ebx = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    eax = arg1;
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    loc_c = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    goto L_100d430c;
}
