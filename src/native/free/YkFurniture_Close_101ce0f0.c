/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_Close_101ce0f0.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_Close_101ce0f0.h"

void YkFurniture_Close(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st8(self + (45), (uint8_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YkFurniture_CanBePut((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        if ((int32_t)xi_ld32(self + (108)) > 0)
        {
            eax = xi_ld32(self + (108));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
            edi = 0u;
L_101ce10e: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
                (YkFurniture_Close(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_edx), 0u);
                t3 = machine_edx;
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
                edx = t3;
            }
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (108)))
            {
                eax = xi_ld32(self + (108));
                esi = esi + 4u;
                edi = edi + 1u;
                goto L_101ce10e;
            }
        }
    }
    return;
}
