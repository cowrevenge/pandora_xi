/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a_10018490.h"
#include "forward_to_XiFileBase_dtor_stub_10018410.h"
#include "forward_to_XiFileBase_dtor_stub_a_10018590.h"

void ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x10329f8cu));
    eax = in_eax;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x19cu);
    edi = 2u;
L_100184a7: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (forward_to_XiFileBase_dtor_stub_a(XI_CAST(unsigned char *, esi - 0xcu)), 0u);
    t2 = machine_edx;
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = esi - 0xcu;
        edi = edi - 1u;
        goto L_100184a7;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    forward_to_XiFileBase_dtor_stub((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x18u)); return;
    return;
}
