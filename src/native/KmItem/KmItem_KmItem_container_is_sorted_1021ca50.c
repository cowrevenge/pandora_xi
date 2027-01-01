/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ca50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_KmItem_container_is_sorted_1021ca50.h"

uint32_t KmItem_KmItem_container_is_sorted(struct KmItem *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1021caaf;
    }
    if ((uint8_t)arg1 >= xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u))) goto L_1021ca74;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x18u));
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    if ((uint8_t)arg2 < (uint8_t)ecx) goto L_1021ca7b;
L_1021ca74: ;
    return arg1 & 0xffffff00u;
L_1021ca7b: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 8u + 0x804u));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0x804u));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0x808u));
    xi_st32(XI_PTR(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0x804u), (uint32_t)(t1));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 8u + 0x808u));
    xi_st32(XI_PTR(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0x808u), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 8u + 0x804u), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 8u + 0x808u), (uint32_t)(t3));
    eax = esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0x804u;
L_1021caaf: ;
    return (eax & 0xffffff00u) | 1u;
}
