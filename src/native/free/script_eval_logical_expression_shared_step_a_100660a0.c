/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100660a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_shared_step_a_100660a0.h"

void script_eval_logical_expression_shared_step_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if ((XI_GLOBAL(uint32_t, 0x10353c24u)) == 0x13u)
    {
        edi = 0u;
        goto L_100660f7;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = in_ebx;
    ebp = 0x10353c24u;
    edi = 0u;
L_100660b9: ;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-12));
    esi = arg2;
L_100660be: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100660e2;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0u) goto L_100660de;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_100660e2;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_100660be;
    }
L_100660de: ;
    eax = 0u;
L_100660e7: ;
    if (eax == 0u) goto L_10066125;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (16)) != 0x13u)
    {
        ebp = ebp + 0x10u;
        edi = edi + 1u;
        goto L_100660b9;
    }
    edi = edi + 1u;
L_100660f7: ;
    xi_st32(XI_PTR(unsigned char *, 0x10353c18u + edi * 0x10u), (uint32_t)(arg2));
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x10353c18u + edi * 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10353c1cu + edi * 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10353c20u + edi * 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x10353c24u + edi * 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t8));
    return;
L_100660e2: ;
    eax = -cf + 1u - cf;
    goto L_100660e7;
L_10066125: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10353c18u + edi * 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10353c1cu + edi * 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10353c20u + edi * 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10353c24u + edi * 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t4));
    return;
}
