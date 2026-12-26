/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017acd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_1017acd0_1017acd0.h"
#include "zone_map_find_object_by_id_101747f0.h"

void VCalibrate2_fn_1017acd0(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    edi = arg1;
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (zone_map_find_object_by_id(arg2, &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (184));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (188));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t3));
    }
    return;
}
