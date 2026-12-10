/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_job_level_wrapper_10230f20.h"
#include "get_job_level_100f0fb0.h"

uint32_t get_job_level_wrapper(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_10230f50;
    }
    eax = arg_0x4;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    arg_0x4 = (uint32_t)((uint8_t)t1);
    if ((uint8_t)t1 == 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        goto L_10230f50;
    }
    eax = (eax & 0xffffff00u) | t1;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = 0u;
L_10230f35: ;
    t2 = (eax & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
    *out_eax = t2;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = get_job_level(t2, eax);
    t4 = in_ecx;
    t5 = machine_edx;
    if (arg_0x4 >= (uint8_t)t3)
    {
        eax = t3;
        goto L_10230f54;
    }
    eax = t3;
    ecx = (t4 & 0xffffff00u) | arg_0x4;
    edx = t5;
    if ((int32_t)(ebx + 1u) < 22)
    {
        ebx = ebx + 1u;
        goto L_10230f35;
    }
L_10230f50: ;
    return eax & 0xffffff00u;
L_10230f54: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
