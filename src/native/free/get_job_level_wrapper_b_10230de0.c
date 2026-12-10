/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_job_level_wrapper_b_10230de0.h"
#include "get_job_level_100f0fb0.h"

uint32_t get_job_level_wrapper_b(uint32_t arg1, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_10230def;
    eax = in_eax;
L_10230dea: ;
    return eax & 0xffffff00u;
L_10230def: ;
    ebx = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_10230df1: ;
    if ((1u << (ebx & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffffu) == 0u)
    {
        eax = 1u << (ebx & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10230e16;
    }
    eax = 1u << (ebx & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    ecx = ebx;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = get_job_level(t1, eax);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_10230dea;
    }
    eax = t2;
L_10230e16: ;
    if ((int32_t)(ebx + 1u) < 22)
    {
        cf = ebx + 1u < 0x16u;
        pf = PARITY((uint8_t)(ebx - 0x15u));
        zf = ebx == 0x15u;
        sf = (int32_t)(ebx - 0x15u) < 0;
        of = ((ebx + 1u ^ 0x16u) & (ebx + 1u ^ ebx - 0x15u)) >> 0x1fu;
        ebx = ebx + 1u;
        goto L_10230df1;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
