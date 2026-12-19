/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100858f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_ResumeAllScheduler_100858f0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmParentTask_Resume_10074a50.h"

void XiActor_XiActor_ResumeAllScheduler(struct XiActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->attached_caster) == 0u)
    {
        eax = in_eax;
        goto L_10085939;
    }
    edx = in_edx;
    esi = (self->attached_caster);
L_100858fb: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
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
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t11 = (*out_edx);
            if (xi_ld16(XI_PTR(unsigned char *, t10) + (34)) == 0u)
            {
                eax = t10;
                edx = t11;
            }
            else
            {
                eax = t10;
                edx = t11;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t12 = (YmParentTask_Resume(XI_CAST(unsigned char *, eax), eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        goto L_100858fb;
    }
L_10085939: ;
    if ((self->attached_target) == 0u) goto L_1008597e;
    esi = (self->attached_target);
L_10085940: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t16 = (*out_edx);
    if (t15 == 0u)
    {
        eax = t15;
    }
    else
    {
        edx = t16;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t20 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t18), 0x1032b7f8u, t19, t19, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        if ((uint8_t)t20 == 0u)
        {
            eax = t20;
        }
        else
        {
            eax = t20;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t23 = (*out_edx);
            if (xi_ld16(XI_PTR(unsigned char *, t22) + (34)) == 0u)
            {
                eax = t22;
            }
            else
            {
                eax = t22;
                edx = t23;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t24 = (YmParentTask_Resume(XI_CAST(unsigned char *, eax), eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                eax = t24;
            }
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        goto L_10085940;
    }
L_1008597e: ;
    return;
}
