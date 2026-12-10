/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CopyPair_CopyFrom_100abc20.h"
#include "fn_10312090_10312090.h"

uint32_t CopyPair_CopyFrom(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    fn_10312090((uint32_t)(uintptr_t)(self), arg1, 0xfu, arg1, in_edx, &pnx_callee_edx);
    t1 = in_ecx;
    xi_st8(self + (15), (uint8_t)(0u));
    xi_st16(XI_PTRP(unsigned char *, self) + (34), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (18))));
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    edi = in_edi;
L_100abc48: ;
    t2 = xi_ld16(XI_PTR(unsigned char *, arg2 + eax * 2u));
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)((uint16_t)t2));
    if ((int32_t)(eax + 1u) < 9)
    {
        eax = eax + 1u;
        ecx = ecx + 2u;
        edi = (edi & 0xffff0000u) | t2;
        goto L_100abc48;
    }
    xi_st8(XI_PTRP(unsigned char *, self) + (36), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (20))));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
