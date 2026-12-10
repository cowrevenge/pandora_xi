/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReportSubA_do_ctor_10018390.h"
#include "XiFileBase_ctor_101be410.h"

uint32_t ErrorReportSubA_do_ctor(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (XiFileBase_ctor((uint32_t *)(uintptr_t)(uintptr_t)(self) + 4u), 0u);
    t1 = in_ecx;
    xi_st32(self + (0), (uint32_t)(0x10329f88u));
    eax = arg1;
    ecx = t1;
L_100183ae: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1 + 0xcu), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_100183ae;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (264));
    xi_st32(self + (276), (uint32_t)(t3));
    eax = 0u;
    ecx = arg1 + 0x10cu;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x118u);
L_100183d2: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 0x14cu));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x158u), (uint8_t)((uint8_t)t5));
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        edi = edi + 4u;
        goto L_100183d2;
    }
    edx = (t4 & 0xffffff00u) | t5;
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (360), (uint32_t)(0u));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
