/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_matrix44_copy_wrapper_10292110.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sq_matrix44_copy_wrapper_10292110.h"

void sq_matrix44_copy_wrapper(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    edx = in_edx;
    esi = arg1;
L_10292115: ;
    *out_ecx = esi + 0x24u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (sq_matrix44_copy(esi + 0x24u, esi + 0xb8u, 0u), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (108)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = (sq_matrix44_copy_wrapper(eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        goto L_10292115;
    }
    *out_edx = edx;
    return;
}
