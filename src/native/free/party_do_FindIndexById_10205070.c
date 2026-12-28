/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_do_FindIndexById_10205070.h"
#include "YkPartyListBase_fn_10203540_10203540.h"

uint32_t party_do_FindIndexById(uint32_t arg1, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
unsigned cf;
    uint32_t eax = 0u;
    uint32_t edx;
    unsigned of;
    int64_t q6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    XI_GLOBAL(uint32_t, 0x106643f8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t2 = (XI_GLOBAL(uint32_t, 0x106643a8u));
    XI_GLOBAL(uint32_t, 0x106643fcu) = (uint32_t)(t1);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = t1;
    t4 = (YkPartyListBase_fn_10203540(t3, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    q6 = (int64_t)cow_muls(0x2aaaaaabu, t4);
    eax = cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu);
    edx = (cow_qhi(q6) & 0xffffff00u) | 6u;
    cf = cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu) < cow_qhi(q6);
    of = ((cow_qhi(q6) ^ cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu)) & (cow_qhi(q6) >> 0x1fu ^ cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu))) >> 0x1fu;
    { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    XI_GLOBAL(uint8_t, 0x106643f6u) = (uint8_t)((uint8_t)eax);
;
    XI_GLOBAL(uint8_t, 0x106643f5u) = (uint8_t)((uint8_t)((uint8_t)eax + (uint8_t)edx));
;
    *out_edx = edx;
    return (uint32_t)((eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + (uint8_t)edx));
}
