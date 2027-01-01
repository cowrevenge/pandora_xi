/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101739d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_Rid_FindRect_101739d0.h"

uint32_t KO_Rid_FindRect(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
        edx = in_edx;
    }
    else
    {
        eax = arg1 + 8u;
        edx = 0u;
        esi = 0u;
L_101739e4: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
        xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 4u));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 8u));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t3));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)))
        {
            eax = eax + 0x10u;
            edx = edx + 0x40u;
            esi = esi + 1u;
            goto L_101739e4;
        }
        eax = eax + 0x10u;
        edx = edx + 0x40u;
    }
    *out_edx = edx;
    return eax;
}
