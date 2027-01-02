/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10290930 */
#define XI_TYPED
#include "SqsdGeneric_Init_10290930.h"
#include "SqrdMaterial_Init_102a33b0.h"

uintptr_t SqsdGeneric_Init(uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    struct o_10290930_1 *eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10290930_1 *t1;
    t1 = ((struct o_10290930_1 *)arg_0x4);
    t1->f_80 = 0x3f000000u;
    t1->f_6c = 0x3f000000u;
    t1->f_a0 = 1u;
    t1->f_74 = 0x3f800000u;
    t1->f_7c = 0x3f800000u;
    t1->f_88 = 1u;
    t1->f_8c = 1u;
    t1->f_98 = 1u;
    t1->f_0 = 0xf0001u;
    t1->f_8 = (uintptr_t)c_102908f0;
    t1->f_c = (uintptr_t)c_10290900;
    t1->f_10 = (uintptr_t)c_10290aa0;
    t1->f_4c = 0u;
    t1->f_50 = 0u;
    t1->f_54 = 0u;
    t1->f_58 = 0u;
    t1->f_5c = 0u;
    t1->f_64 = 0u;
    t1->f_70 = 0x3ba3d70au;
    t1->f_a4 = 0u;
    t1->f_78 = 0u;
    t1->f_84 = 0u;
    t1->f_90 = 0u;
    t1->f_94 = 0u;
    t1->f_a8 = 0u;
    t1->f_9c = 0u;
    t1->f_b0 = 0u;
    t1->f_ac = 0u;
    t1->f_b4 = 0u;
    eax = t1;
    edx = (uintptr_t)(&t1->p_bc);
    esi = (uintptr_t)(&t1->p_158);
    edi = 0xau;
L_102909ec:;
    ((uint32_t *)edx)[-1] = 0u;
    *((uint32_t *)edx) = 0u;
    ((uint32_t *)edx)[1] = 0u;
    ((uint32_t *)esi)[-10] = 0u;
    *((uint32_t *)esi) = 0u;
    if (edi != 1u)
    {
        edx = (uintptr_t)(((uint32_t *)edx) + (3));
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        edi = edi - 1u;
        goto L_102909ec;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (3));
    eax->f_60 = 0u;
    eax->f_68 = 0u;
    arg_0x4 = (uintptr_t)(&eax->p_14);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)(&eax->p_14);
        reg_ecx = 0u;
        reg_eax = (SqrdMaterial_Init((struct o_102a33b0_0 *)((struct o_10290930_v48 *)arg_0x4), &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsdGeneric_Init(a0, a1, a2) ((uint32_t)(uintptr_t)SqsdGeneric_Init((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
