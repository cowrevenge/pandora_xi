/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_SuspendAllScheduler_10085820.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmParentTask_Suspend_10074a30.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void XiActor_XiActor_SuspendAllScheduler(struct XiActor *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->attached_caster) == 0u)
    {
        eax = in_eax;
        goto L_10085884;
    }
    edx = in_edx;
    esi = (self->attached_caster);
L_1008582c: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t5), 0x1032b7f8u, t6, t6, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        if ((uint8_t)t7 == 0u)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            edx = t8;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
            t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t11 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t10) + (128));
            *out_edx = t11;
            t12 = xi_ld32(XI_PTR(unsigned char *, t10) + (128));
            t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (128))) + (0));
            t14 = (YmResource_YmResource_GetRootParent(t13, &pnx_callee_eax), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, t14) + (26)) >> 4u & 1u)
            {
                eax = t14;
                edx = t16;
            }
            else
            {
                eax = t14;
                edx = t16;
                edi = t10;
                if (xi_ld16(XI_PTR(unsigned char *, edi) + (34)) == 0u)
                {
                    *out_ebx = (uint32_t)(uintptr_t)(self);
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t17 = YmParentTask_Suspend(XI_CAST(unsigned char *, edi), eax, 0u, 0u, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t18 = (*out_edx);
                    eax = t17;
                    edx = t18;
                }
            }
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        goto L_1008582c;
    }
L_10085884: ;
    if ((self->attached_target) == 0u) goto L_100858e2;
    esi = (self->attached_target);
L_1008588b: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
    }
    else
    {
        edx = t21;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t23 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t24 = (*out_edx);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t25 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t23), 0x1032b7f8u, t24, t24, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        if ((uint8_t)t25 == 0u)
        {
            eax = t25;
        }
        else
        {
            eax = t25;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t27 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t28 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t27) + (128));
            *out_edx = t28;
            t29 = xi_ld32(XI_PTR(unsigned char *, t27) + (128));
            t30 = (YmResource_YmResource_GetRootParent(xi_ld32(XI_PTR(unsigned char *, t29) + (0)), &pnx_callee_eax), 0u);
            t31 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, t30) + (26)) >> 4u & 1u)
            {
                eax = (t30 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t30) + (26)) >> 4u;
            }
            else
            {
                eax = (t30 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t30) + (26)) >> 4u;
                edx = t31;
                edi = t27;
                if (xi_ld16(XI_PTR(unsigned char *, edi) + (34)) == 0u)
                {
                    *out_ebx = (uint32_t)(uintptr_t)(self);
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t32 = YmParentTask_Suspend(XI_CAST(unsigned char *, edi), eax, 0u, 0u, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    eax = t32;
                }
            }
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        goto L_1008588b;
    }
L_100858e2: ;
    *out_ebx = in_ebx;
    return;
}
