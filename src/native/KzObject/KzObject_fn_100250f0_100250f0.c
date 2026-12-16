/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100250f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_100250f0_100250f0.h"
#include "Mem_AllocObject_10028640.h"

uint32_t KzObject_fn_100250f0(struct KzObject *self, uint32_t arg1)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (66))) + (0)) * 0x3cu + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (66))) + (2)) * 0x3cu + 0x3cu;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = Mem_AllocObject(XI_CAST(unsigned char *, xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (66))) + (2))), t1, 4u, (uint32_t)(uintptr_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (66))) + (0))), (uint32_t)(uintptr_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (66))) + (0))), &pnx_callee_edx);
    self->field_0x40 = (uint32_t)(t2);
;
    if (t2 != 0u) goto L_1002512c;
    eax = t2;
    return eax & 0xffffff00u;
L_1002512c: ;
    t3 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (66))) + (0)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (66))) + (2)) + 1u;
    self->field_0x44 = (uint32_t)(t3);
;
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
