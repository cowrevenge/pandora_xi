/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReportSubA_do_ctor_10018390.h"
#include "XiFileBase_ctor_101be410.h"

uint32_t ErrorReportSubA_do_ctor(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    XiFileBase_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u));
    t1 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10329f88u));
    eax = arg1;
    ecx = t1;
L_100183ae: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1 + 0xcu), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_100183ae;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x108u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint32_t)(t3));
    eax = 0u;
    ecx = arg1 + 0x10cu;
    edi = (uint32_t)(uintptr_t)(self) + 0x118u;
L_100183d2: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 0x14cu));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x158u), (uint8_t)((uint8_t)t5));
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        edi = edi + 4u;
        goto L_100183d2;
    }
    edx = (t4 & 0xffffff00u) | t5;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint32_t)(0u));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
