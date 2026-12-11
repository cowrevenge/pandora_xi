/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_ResetColor_101ce9e0.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_ResetColor_101ce9e0.h"

void YkFurniture_ResetColor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st16(self + (36), (uint16_t)(0x80u));
    xi_st16(self + (38), (uint16_t)(0xfff8u));
    xi_st16(self + (40), (uint16_t)((uint16_t)arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(YkFurniture_CanBePut((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        if ((int32_t)xi_ld32(self + (108)) > 0)
        {
            eax = xi_ld32(self + (108));
            ebx = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
L_101cea0f: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                (YkFurniture_ResetColor(XI_CAST(unsigned char *, ecx), arg1, edx, edx, &pnx_callee_edx), 0u);
                t3 = machine_edx;
                edx = t3;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(self + (108)))
            {
                eax = xi_ld32(self + (108));
                ebx = ebx + 1u;
                edi = edi + 4u;
                goto L_101cea0f;
            }
        }
    }
    return;
}
