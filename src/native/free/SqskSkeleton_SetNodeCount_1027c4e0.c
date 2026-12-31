/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_SetNodeCount_1027c4e0.h"
#include "SqhiNode_Init_10291bc0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqhiNode_Nop_10291c70.h"
#include "SqskJoint_Init_102913b0.h"
#include "SqskJoint_Nop_10291480.h"
#include "sqMemFree_10276110.h"

void SqskSkeleton_SetNodeCount(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1027c4efu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c4ef;
    case 0x1027c4f4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c4f4;
    case 0x1027c50cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c50c;
    case 0x1027c534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c534;
    case 0x1027c564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c564;
    case 0x1027c571u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c571;
    case 0x1027c5b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c5b3;
    case 0x1027c5b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c5b7;
    case 0x1027c5f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c5f8;
    case 0x1027c605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1027c605;
    default: break;
    }
E_1027c4e0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
E_1027c4ef:
        if ((int32_t)(eax - 1u) < 0)
        {
            eax = eax - 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = eax - 1u;
E_1027c4f4:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebx = eax + 1u;
            ebp = eax * 0x9cu;
            edi = eax * 0xf8u;
L_1027c50c: ;
E_1027c50c:
            t1 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            *out_eax = t1;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t2 = (SqhiNode_Nop(), 0u);
            t3 = (*out_edx);
            t4 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            *out_ecx = t4;
            *out_edx = t3;
            pnx_esp = pnx_sp0_src - 0x18u;
            t5 = (SqskJoint_Nop(), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (ebx != 1u)
            {
                ecx = t6;
                edx = t7;
                ebx = ebx - 1u;
                ebp = ebp - 0x9cu;
                edi = edi - 0xf8u;
                goto L_1027c50c;
            }
            eax = t5;
            ecx = t6;
        }
E_1027c534:
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        *out_ecx = ecx;
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x10u;
        sqMemFree(t8, 0x103b40ecu, 0x266u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        *out_ecx = t9;
        *out_edx = t10;
        pnx_esp = pnx_sp0_src - 0x1cu;
        sqMemFree(t11, 0x103b40ecu, 0x267u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
        ecx = t12;
        edx = t13;
    }
E_1027c564:
    if ((int32_t)arg2 >= 1)
    {
E_1027c571:
        xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(arg2));
        *out_eax = arg2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t14 = (SqMem_AllocZeroed(arg2, 0xf8u, 0x103b40ecu, 0x270u, ebp, ebx, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t15 = (*out_edx);
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t14));
        *out_ecx = t16;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t17 = (SqMem_AllocZeroed(t16, 0x9cu, 0x103b40ecu, 0x271u, ebp, ebx, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t18 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t17));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
            ecx = t18;
E_1027c5b3:
            ebx = 0u;
            ebp = 0u;
            edi = 0u;
L_1027c5b7: ;
E_1027c5b7:
            t19 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            *out_ecx = ecx;
            *out_edx = t19;
            pnx_esp = pnx_sp0_src - 0x8u;
            SqhiNode_Init(XI_CAST(uint32_t *, t19), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            t22 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            pnx_esp = pnx_sp0_src - 0xcu;
            (SqskJoint_Init(XI_CAST(unsigned char *, (*out_ecx)), t22, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t23 = ebp + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            xi_st32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 0x64u), (uint32_t)(t23));
            xi_st8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 0x74u), (uint8_t)(0u));
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
                ecx = t23;
                ebx = ebx + 1u;
                ebp = ebp + 0x9cu;
                edi = edi + 0xf8u;
                goto L_1027c5b7;
            }
        }
E_1027c5f8:
        t24 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t24));
    }
E_1027c605:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
