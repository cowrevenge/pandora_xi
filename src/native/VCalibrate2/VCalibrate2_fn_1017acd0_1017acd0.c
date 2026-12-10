/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017acd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_1017acd0_1017acd0.h"
#include "zone_map_find_object_by_id_101747f0.h"

void VCalibrate2_fn_1017acd0(uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    edi = arg1;
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (zone_map_find_object_by_id(arg2, &pnx_callee_eax), 0u);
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
