/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cb50 */
#define XI_TYPED
#include "CMoProcessor_ctor_1006cb50.h"
#include "CMoProcessor_InitRotationMatrices_1006ce70.h"
#include "Mem_AllocDefault_1002c890.h"
#include "ProcessorInit_InitMatrices_100700e0.h"
#include "Processor_InitIdentityMatrices_1006ef70.h"
#include "VectorCtorIterator_CallForEachElement_10001070.h"

uintptr_t CMoProcessor_ctor(void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1006cb50_v13 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_1006cce0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_1047cf78 == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | g_1047cf78;
        ecx = t2;
        edx = t3;
        goto L_1006cbb3;
    }
    eax = ((uint32_t)t1 & 0xffffff00u) | g_1047cf78;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = ((struct o_1006cb50_v13 *)(XI_AT(-12) Mem_AllocDefault(0xbb0u, edx, out_ecx, out_edx)));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        goto L_1006cc19;
    }
    ecx = t5;
    edx = t6;
    esi = (uintptr_t)t4;
    ((struct o_1006cb50_v13 *)esi)->f_0 = (struct o_100364e0_v203 *)c_1032c434;
    *out_eax = (uintptr_t)(&((struct o_1006cb50_v13 *)esi)->a_4[515]);
    t7 = (XI_AT(-24) VectorCtorIterator_CallForEachElement(0u, (uintptr_t)c_1006cc30, (uintptr_t)(&((struct o_1006cb50_v13 *)esi)->a_4[515]), 0x40u, 4u, in_ebp, in_ebx, in_edi, edx, (uintptr_t)((struct o_1006cb50_v13 *)esi), in_ebp, in_ebx, in_edi, (uintptr_t)((struct o_1006cb50_v13 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    ((struct o_1006cb50_v13 *)esi)->f_0 = (struct o_100364e0_v203 *)c_1032c368;
    t9 = (XI_AT(-8) CMoProcessor_InitRotationMatrices((uintptr_t)((struct o_1006cb50_v13 *)esi), 0u, t7, t8, out_edx));
    t10 = (*out_edx);
    ((struct o_1006cb50_v13 *)esi)->f_0 = (struct o_100364e0_v203 *)c_1032c298;
    t11 = (XI_AT(-8) Processor_InitIdentityMatrices((uintptr_t)((struct o_1006cb50_v13 *)esi), 0u, t9, t10, out_edx));
    g_1047cf7c = (uintptr_t)((struct o_1006cb50_v13 *)esi);
    return t11;
L_1006cbb3:;
    if (g_1047ce60 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | g_1047ce60;
        goto L_1006cbf1;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | g_1047ce60;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t12 = (XI_AT(-12) Mem_AllocDefault(0xbb0u, edx, out_ecx, out_edx));
    t13 = (*out_edx);
    if (t12 == 0)
    {
        eax = t12;
        goto L_1006cc19;
    }
    eax = t12;
    edx = t13;
    esi = t12;
    ((struct o_1006cb50_v56 *)esi)->f_0 = (struct o_100364e0_v203 *)c_1032c368;
    t14 = (XI_AT(-8) CMoProcessor_InitRotationMatrices(esi, 0u, eax, edx, out_edx));
    t15 = (*out_edx);
    ((struct o_1006cb50_v56 *)esi)->f_0 = (struct o_100364e0_v203 *)c_1032c1c8;
    t16 = (XI_AT(-8) ProcessorInit_InitMatrices(esi, 0u, t14, t15, out_edx));
    g_1047cf7c = esi;
    return t16;
L_1006cbf1:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t17 = (XI_AT(-12) Mem_AllocDefault(0xaa0u, edx, out_ecx, out_edx));
    t18 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
        goto L_1006cc19;
    }
    eax = t17;
    edx = t18;
    esi = t17;
    ((struct o_1006cb50_v56 *)esi)->f_0 = (struct o_100364e0_v203 *)c_1032c368;
    t19 = (XI_AT(-8) CMoProcessor_InitRotationMatrices(esi, 0u, eax, edx, out_edx));
    g_1047cf7c = esi;
    return t19;
L_1006cc19:;
    g_1047cf7c = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoProcessor_ctor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
