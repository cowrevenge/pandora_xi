/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_set_motion_resource_first_100d4100.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "free_SetupSkeletonCallBack_100d0d40_100d0d40.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_set_motion_resource_first(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        goto L_100d413d;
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
        edi = in_edi;
        goto L_100d420c;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = cmdf_COM_BUGDB_FAQ(XI_CAST(unsigned char *, arg2 + 4u), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        edi = in_edi;
        goto L_100d420c;
    }
    eax = t3;
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    ecx = eax;
    edx = arg1;
    edi = in_edi;
    loc_c = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
L_100d4207: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = (free_SetupSkeletonCallBack_100d0d40(XI_CAST(uint32_t *, ecx), arg1, loc_c, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
L_100d420c: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t38 = (ActorHandle_Destructor(XI_CAST(uint32_t *, arg2 + 4u)), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    t41 = operator_delete(arg2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t42 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = edi;
    *out_edx = t42;
    return t41;
L_100d413d: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if ((uint8_t)t5 != 1u)
    {
        eax = t5;
        edx = t6;
        edi = in_edi;
        goto L_100d420c;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = cmdf_COM_BUGDB_FAQ(XI_CAST(unsigned char *, arg2 + 4u), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        edi = in_edi;
        goto L_100d420c;
    }
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = cmdf_COM_BUGDB_FAQ(XI_CAST(unsigned char *, arg2 + 4u), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
        edi = in_edi;
        goto L_100d420c;
    }
    edx = t10;
    esi = t9;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (944))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t11));
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        edx = t14;
        t18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t18));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (928))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t18));
        t21 = (*out_edx);
        if ((uint8_t)t20 == 0u)
        {
            edx = t21;
            t25 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t25));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
            t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            pnx_esp = pnx_sp0_src - 0xcu;
            t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (912))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t25));
            t28 = (*out_edx);
            if ((uint8_t)t27 == 0u)
            {
                edx = t28;
                t32 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t32));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = edx;
                t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                pnx_esp = pnx_sp0_src - 0xcu;
                t34 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (896))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t32));
                t35 = (*out_edx);
                if ((uint8_t)t34 == 0u)
                {
                    edx = t35;
                    edi = 0u;
                }
                else
                {
                    edx = t35;
                    edi = 1u;
                }
            }
            else
            {
                eax = t27;
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                pnx_esp = pnx_sp0_src - 0xcu;
                t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (908))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t31 = (*out_edx);
                edx = t31;
                edi = t30 + 2u;
            }
        }
        else
        {
            eax = t20;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            pnx_esp = pnx_sp0_src - 0xcu;
            t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (924))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t24 = (*out_edx);
            edx = t24;
            edi = t23 + 0xau;
        }
    }
    else
    {
        eax = t13;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (940))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t17 = (*out_edx);
        edx = t17;
        edi = t16 + 0xbu;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi + 0x768u)) != xi_ld32(XI_PTR(unsigned char *, arg2) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        edi = xi_ld32(pnx_sp0 + (-12));
        goto L_100d420c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi + 0x768u));
    edi = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    eax = arg1;
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    loc_c = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    goto L_100d4207;
}
