/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubC_append_singular_text_10155000.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

void TargetMenuSubC_append_singular_text(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (XiString_Assign_cstr(t1, arg1, edx), 0u);
    t2 = machine_edx;
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = xi_ld32(self + (16));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (16));
        edx = t2;
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)) != 0u)
        {
            *out_eax = eax;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t3 = (TextInputFiles_Append(0x1034f2b8u, arg1, edx), 0u);
            eax = t3;
        }
        t4 = xi_ld32(self + (16));
        *out_eax = eax;
        *out_edx = t4;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = (TextInputFiles_Append(t4, arg1, edx), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
