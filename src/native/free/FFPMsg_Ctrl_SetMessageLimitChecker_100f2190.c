/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_SetMessageLimitChecker_100f2190.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_InitCheckMessageLimitOperation_100f33d0.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"

uint32_t FFPMsg_Ctrl_SetMessageLimitChecker(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
    ebp = 0u;
L_100f219d: ;
    if (xi_ld32(self + (28)) == 0u)
    {
        ecx = xi_ld32(self + (28));
        goto L_100f21b5;
    }
    ecx = xi_ld32(self + (28));
L_100f21a4: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f2216;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        goto L_100f21a4;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
L_100f21b5: ;
    if (xi_ld16(self + (24)) >= 0x1eu) goto L_100f2237;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = Allocator_Generic(0x1060u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        goto L_100f2237;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (FFMsg_MsgOperation_ctor(XI_CAST(uint32_t *, eax)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        goto L_100f2237;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t6;
    xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
    if (xi_ld16(self + (8)) == 0u)
    {
        xi_st16(self + (8), (uint16_t)(1u));
    }
    t9 = (ecx & 0xffff0000u) | xi_ld16(self + (8));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_InitCheckMessageLimitOperation(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self), t9, ebp, edi, in_esi, (pnx_esp - 0x10u)));
    if (t10 != 0u)
    {
        eax = t10;
        goto L_100f2237;
    }
    eax = t10;
    t11 = xi_ld32(self + (28));
    xi_st16(self + (24), (uint16_t)((uint16_t)(xi_ld16(self + (24)) + 1u)));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t11));
    xi_st32(self + (28), (uint32_t)(edi));
    edx = t11;
L_100f2208: ;
    if ((uint16_t)(ebp + 1u) < 2u)
    {
        ebp = ebp + 1u;
        goto L_100f219d;
    }
    return (eax & 0xffffff00u) | 1u;
L_100f2216: ;
    xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
    if (xi_ld16(self + (8)) == 0u)
    {
        xi_st16(self + (8), (uint16_t)(1u));
    }
    t1 = (eax & 0xffff0000u) | xi_ld16(self + (8));
    *out_eax = t1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t2 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_InitCheckMessageLimitOperation(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), t1, ebp, edi, in_esi, (pnx_esp - 0x10u)));
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        goto L_100f2237;
    }
    eax = t2;
    edx = t3;
    goto L_100f2208;
L_100f2237: ;
    return eax & 0xffffff00u;
    return eax;
}
