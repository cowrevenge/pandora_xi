/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006cb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_ctor_1006cb50.h"
#include "CMoProcessor_InitRotationMatrices_1006ce70.h"
#include "Mem_AllocDefault_1002c890.h"
#include "ProcessorInit_InitMatrices_100700e0.h"
#include "Processor_InitIdentityMatrices_1006ef70.h"
#include "VectorCtorIterator_CallForEachElement_10001070.h"

void CMoProcessor_ctor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x1006cce0u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x1047cf78u)) == 0u)
    {
        eax = (t1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cf78u));
        ecx = t2;
        edx = t3;
        goto L_1006cbb3;
    }
    eax = (t1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cf78u));
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = Mem_AllocDefault(0xbb0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        goto L_1006cc19;
    }
    ecx = t5;
    edx = t6;
    esi = t4;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c434u));
    *out_eax = esi + 0x810u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (VectorCtorIterator_CallForEachElement(0u, esi + 0x810u, 0x40u, 4u, 0x1006cc30u, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c368u));
    t9 = (CMoProcessor_InitRotationMatrices(XI_CAST(unsigned char *, esi), 0u, t7, t8, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c298u));
    t11 = (Processor_InitIdentityMatrices(XI_CAST(unsigned char *, esi), 0u, t9, t10, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_GLOBAL(uint32_t, 0x1047cf7cu) = (uint32_t)(esi);
;
    return;
L_1006cbb3: ;
    if ((XI_GLOBAL(uint8_t, 0x1047ce60u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ce60u));
        goto L_1006cbf1;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047ce60u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = Mem_AllocDefault(0xbb0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        goto L_1006cc19;
    }
    eax = t12;
    edx = t13;
    esi = t12;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c368u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = (CMoProcessor_InitRotationMatrices(XI_CAST(unsigned char *, esi), 0u, eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c1c8u));
    t16 = (ProcessorInit_InitMatrices(XI_CAST(unsigned char *, esi), 0u, t14, t15, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_GLOBAL(uint32_t, 0x1047cf7cu) = (uint32_t)(esi);
;
    return;
L_1006cbf1: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = Mem_AllocDefault(0xaa0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if (t17 == 0u)
    {
        eax = t17;
        goto L_1006cc19;
    }
    eax = t17;
    edx = t18;
    esi = t17;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c368u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = (CMoProcessor_InitRotationMatrices(XI_CAST(unsigned char *, esi), 0u, eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    XI_GLOBAL(uint32_t, 0x1047cf7cu) = (uint32_t)(esi);
;
    return;
L_1006cc19: ;
    XI_GLOBAL(uint32_t, 0x1047cf7cu) = (uint32_t)(0u);
;
    return;
}
