/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eafc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGuildGetList_shared_step_wrapper_wrapper_a_100eafc0.h"
#include "gcGuildGetList_shared_step_wrapper_100eaff0.h"

uint32_t gcGuildGetList_shared_step_wrapper_wrapper_a(unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (gcGuildGetList_shared_step_wrapper(0u, t1, eax, ecx, edx, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100eafdc;
    }
    eax = t2;
    edx = t4;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100eafdc: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (6))));
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
