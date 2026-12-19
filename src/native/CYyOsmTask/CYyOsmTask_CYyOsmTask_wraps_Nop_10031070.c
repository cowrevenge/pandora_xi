/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10031070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_CYyOsmTask_wraps_Nop_10031070.h"
#include "CYyOsmTask_CYyOsmTask_ctor_alt_10030c60.h"
#include "MathVector_Nop_100279a0.h"

void CYyOsmTask_CYyOsmTask_wraps_Nop(struct CYyOsmTask *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    self->field_0x0 = (uint32_t)(0x1032a81cu);
;
    eax = in_eax;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)(self) + 0x4058u;
    edi = 0x101u;
L_10031086: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (MathVector_Nop(), 0u);
    t2 = (*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = esi - 0x40u;
        edi = edi - 1u;
        goto L_10031086;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CYyOsmTask_CYyOsmTask_ctor_alt(XI_PTRP(uint32_t *, self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
