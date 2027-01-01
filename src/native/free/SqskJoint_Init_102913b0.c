/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102913b0 */
#define XI_TYPED
#include "SqskJoint_Init_102913b0.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "SqxfXformM_Init_10289f70.h"

void SqskJoint_Init(void *self, struct o_102913b0_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    SqxfXformM_Init(((void *)(*out_ecx)), (*out_edx), (uintptr_t)arg1);
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    arg1->f_0 = 0xb0002u;
    arg1->f_8 = (uintptr_t)c_10291440;
    arg1->f_c = (uintptr_t)c_10291450;
    arg1->f_10 = (uintptr_t)c_10291490;
    arg1->f_14 = (uint8_t)0xffu;
    arg1->f_18 = (uintptr_t)c_10291af0;
    *out_eax = (uintptr_t)(&arg1->p_5c);
    *out_edx = t2;
    SqVec_ZeroDwords((struct o_1000d950_0 *)(&arg1->p_5c));
    t3 = 0u;
    t4 = (*out_edx);
    *out_ecx = (uintptr_t)(&arg1->p_68);
    SqQuat_SetIdentity((struct o_1027ae70_0 *)(&arg1->p_68));
    t5 = 0u;
    t6 = (*out_ecx);
    {
        pnx_callee_eax = (*out_eax);
        (SqVec_SetXyz((struct o_10274690_0 *)(&arg1->a_70[2]), 0x3f800000u, 0x3f800000u, 0x3f800000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    arg1->f_84 = 0u;
    arg1->f_88 = 0u;
    arg1->f_8c = 0u;
    arg1->f_90 = 0u;
    arg1->f_94 = 0u;
    arg1->f_98 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskJoint_Init(a0, a1, a2, a3, a4, a5, a6) SqskJoint_Init((void *)(uintptr_t)(a0), (struct o_102913b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
