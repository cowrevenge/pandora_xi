/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100554b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OtLink_RelinkEntries_100554b0.h"

uint32_t OtLink_RelinkEntries(unsigned char *self)
{
    uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            eax = esi << 5u;
L_100554c8: ;
            t1 = eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x20u;
            xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u), (uint32_t)(t1));
            t2 = eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x20u;
            xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x10u), (uint32_t)(t2));
            xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x14u), (uint32_t)(0u));
            if (esi != 1u)
            {
                eax = eax - 0x20u;
                esi = esi - 1u;
                goto L_100554c8;
            }
        }
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x20u;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x10u), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x14u), (uint32_t)(0u));
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + t4 * 0x20u + 0x10u), (uint32_t)(0u));
        eax = t4 << 5u;
    }
    XI_GLOBAL(uint32_t, 0x1047bc90u) = (uint32_t)(0u);
    return eax;
}
