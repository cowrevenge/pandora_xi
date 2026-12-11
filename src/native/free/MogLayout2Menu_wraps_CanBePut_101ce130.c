/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout2Menu_wraps_CanBePut_101ce130.h"
#include "MogLayout2Menu_wraps_CanBePut_101ce130.h"
#include "YkFurniture_CanBePut_101cebf0.h"

uint32_t MogLayout2Menu_wraps_CanBePut(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = xi_ld16(self + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(YkFurniture_CanBePut((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        ebp = t1;
    }
    else
    {
        edx = t3;
        ebp = t1;
        if ((int32_t)xi_ld32(self + (108)) > 0)
        {
            ebx = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
L_101ce151: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                t4 = MogLayout2Menu_wraps_CanBePut(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_edx);
                t5 = machine_edx;
                edx = t5;
                ebp = ebp + t4;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(self + (108)))
            {
                ebx = ebx + 1u;
                esi = esi + 4u;
                goto L_101ce151;
            }
        }
    }
    return ebp;
    return 0u;
}
