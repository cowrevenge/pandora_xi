/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_InitTextRecordB_10156080.h"
#include "char_is_double_byte_lead_1011da80.h"

void TargetMenu_InitTextRecordB(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (8), (uint32_t)(arg2));
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (12), (uint32_t)(arg3));
    xi_st32(self + (32), (uint32_t)(arg5));
    xi_st32(self + (16), (uint32_t)(arg4));
    xi_st32(self + (36), (uint32_t)(arg6));
    xi_st32(self + (40), (uint32_t)(arg7));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg4) + (0)) == 0u)
    {
        ecx = (arg7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (0));
        edi = 0u;
        goto L_101560f1;
    }
    eax = arg4;
    ecx = (arg7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (0));
    edx = arg6;
    edi = 0u;
L_101560c9: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x2au)
    {
        xi_st32(self + (20), (uint32_t)(edi));
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x7eu)
    {
        xi_st32(self + (24), (uint32_t)(edi));
    }
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (char_is_double_byte_lead(eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    if (xi_ld8(XI_PTR(unsigned char *, edi + t1 + xi_ld32(self + (16)))) != 0u)
    {
        eax = edi + t1 + xi_ld32(self + (16));
        ecx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + t1 + xi_ld32(self + (16))));
        edx = xi_ld32(self + (16));
        edi = edi + t1;
        goto L_101560c9;
    }
    ecx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + t1 + xi_ld32(self + (16))));
    edi = edi + t1;
L_101560f1: ;
    t3 = xi_ld32(self + (20));
    xi_st32(self + (28), (uint32_t)(edi));
    if (t3 != 0u)
    {
        xi_st32(self + (28), (uint32_t)(edi + 1u));
    }
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
    }
    else
    {
        eax = xi_ld32(self + (24));
        xi_st32(self + (28), (uint32_t)(xi_ld32(self + (28)) - 1u));
    }
    t4 = xi_ld32(self + (28)) + 6u;
    xi_st32(self + (28), (uint32_t)(t4));
    if (eax != 0u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        xi_st32(self + (24), (uint32_t)(edi));
    }
    t5 = xi_ld32(self + (40));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, t5) + (0)) == 0u)
    {
        edi = 0u;
        goto L_1015615e;
    }
    eax = t5;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t5) + (0));
    edi = 0u;
L_1015612f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x2au)
    {
        xi_st32(self + (44), (uint32_t)(edi));
        xi_st32(self + (52), (uint32_t)(2u));
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x7eu)
    {
        xi_st32(self + (48), (uint32_t)(edi));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (char_is_double_byte_lead(eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, edi + t6 + xi_ld32(self + (40)))) != 0u)
    {
        eax = edi + t6 + xi_ld32(self + (40));
        ecx = (xi_ld32(self + (40)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + t6 + xi_ld32(self + (40))));
        edx = t7;
        edi = edi + t6;
        goto L_1015612f;
    }
    edi = edi + t6;
L_1015615e: ;
    t8 = xi_ld32(self + (44));
    xi_st32(self + (52), (uint32_t)(edi));
    if (t8 != 0u)
    {
        xi_st32(self + (52), (uint32_t)(edi + 1u));
    }
    if (xi_ld32(self + (48)) == 0u)
    {
        eax = xi_ld32(self + (48));
    }
    else
    {
        eax = xi_ld32(self + (48));
        xi_st32(self + (52), (uint32_t)(xi_ld32(self + (52)) - 1u));
    }
    t9 = xi_ld32(self + (52)) + 6u;
    xi_st32(self + (52), (uint32_t)(t9));
    if (eax == 0u)
    {
        xi_st32(self + (48), (uint32_t)(edi));
    }
    return;
}
