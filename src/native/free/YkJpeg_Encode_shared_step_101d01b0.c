/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d01b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_Encode_shared_step_101d01b0.h"

void YkJpeg_Encode_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (arg2 == 0u)
    {
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu);
    }
    else
    {
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x65cu);
    }
    esi = 0u;
L_101d01ce: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ebp + esi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + esi * 4u)) >= 0)
    {
        eax = t1;
        ebx = t1;
    }
    else
    {
        eax = t1;
        ebx = t1;
        eax = -eax;
    }
    t2 = xi_divs(xi_ld32(XI_PTR(unsigned char *, arg1 + esi * 4u)) + (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u), ebx);
    t3 = xi_mods(xi_ld32(XI_PTR(unsigned char *, arg1 + esi * 4u)) + (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u), ebx);
    xi_st32(XI_PTR(unsigned char *, arg1 + esi * 4u), (uint32_t)(t2));
    if ((int32_t)(esi + 1u) < 64)
    {
        esi = esi + 1u;
        goto L_101d01ce;
    }
    t4 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - t4;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    return;
}
