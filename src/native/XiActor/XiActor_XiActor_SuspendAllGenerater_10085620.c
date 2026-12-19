/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_SuspendAllGenerater_10085620.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "YmGenerater_IsNever_100539e0.h"

void XiActor_XiActor_SuspendAllGenerater(struct XiActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
        goto L_10085685;
    }
    edx = in_edx;
    esi = (self->attached_caster);
L_1008562c: ;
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
        t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t5), 0x1032b108u, t6, t6, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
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
            *out_edx = t11;
            t12 = YmGenerater_IsNever(XI_CAST(unsigned char *, t10), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t13 = (*out_edx);
            if ((uint8_t)t12 == 0u)
            {
                eax = t12;
                edx = t13;
            }
            else
            {
                edx = t13;
                edi = t10;
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (176)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (176));
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t14 = (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, edi), 0u, eax, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (176));
                    xi_st8(XI_PTR(unsigned char *, eax) + (378), (uint8_t)(1u));
                }
            }
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        goto L_1008562c;
    }
L_10085685: ;
    if ((self->attached_target) == 0u) goto L_100856e5;
    esi = (self->attached_target);
L_1008568c: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t18 = (*out_edx);
    if (t17 == 0u)
    {
        eax = t17;
    }
    else
    {
        edx = t18;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t22 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t20), 0x1032b108u, t21, t21, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        if ((uint8_t)t22 == 0u)
        {
            eax = t22;
        }
        else
        {
            eax = t22;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t24 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t25 = (*out_edx);
            *out_edx = t25;
            t26 = YmGenerater_IsNever(XI_CAST(unsigned char *, t24), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t27 = (*out_edx);
            if ((uint8_t)t26 == 0u)
            {
                eax = t26;
            }
            else
            {
                edx = t27;
                edi = t24;
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (176)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (176));
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t28 = (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, edi), 0u, eax, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    eax = t28;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (176));
                    xi_st8(XI_PTR(unsigned char *, eax) + (378), (uint8_t)(1u));
                }
            }
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        goto L_1008568c;
    }
L_100856e5: ;
    return;
}
