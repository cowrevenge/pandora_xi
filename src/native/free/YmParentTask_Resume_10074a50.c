/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmParentTask_Resume_10074a50.h"
#include "YmParentTask_Resume_10074a50.h"

void YmParentTask_Resume(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10074a69;
    }
    eax = in_eax;
    edx = in_edx;
    esi = xi_ld32(self + (36));
L_10074a5b: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (YmParentTask_Resume(XI_CAST(unsigned char *, esi), eax, edx, edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) != 0u)
    {
        eax = t1;
        edx = t2;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        goto L_10074a5b;
    }
    eax = t1;
    edx = t2;
L_10074a69: ;
    if (xi_ld16(self + (34)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (34));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (34));
        xi_st16(self + (34), (uint16_t)((uint16_t)(eax - 1u)));
        eax = eax - 1u;
    }
    *out_edx = edx;
    return;
}
