/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_forward_helper_inner_step_10065e80.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t gcPMsgDebug_forward_helper_inner_step(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = t1;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t2 = Allocator_Generic(t1, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &reg_ecx, out_edx); }
    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    ebp = t2;
    loc_4 = t2;
L_10065ea5: ;
    if ((int32_t)ebx < 32768)
    {
        edx = ebx;
    }
    else
    {
        edx = 0x8000u;
    }
    esi = (uint32_t)(uintptr_t)(self) + 0x14u;
    edi = ebp;
    ecx = edx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = edx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if (ebx != edx)
    {
        ebx = ebx - edx;
        ebp = ebp + edx;
        goto L_10065ea5;
    }
    *out_edx = edx;
    return loc_4;
}
