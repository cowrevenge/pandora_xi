/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255504.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_Copy_catch_10255504.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t std_string_Copy_catch(uint32_t in_ebp, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (8));
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-24), (uint32_t)(t1));
    if ((int32_t)(t1 + 2u) >= 0)
    {
        eax = t1 + 2u;
    }
    else
    {
        eax = 0u;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = Allocator_Generic(eax, eax, 0u, &pnx_callee_edx);
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-28), (uint32_t)(t2));
    *out_edx = t3;
    return 0x10255525u;
    return eax;
}
