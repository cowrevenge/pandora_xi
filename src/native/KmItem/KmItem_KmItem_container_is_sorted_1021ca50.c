/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ca50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KmItem_KmItem_container_is_sorted_1021ca50.h"

uint32_t KmItem_KmItem_container_is_sorted(uintptr_t self, uint32_t arg1, uint32_t arg2)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_1021caaf;
    }
    if (((uint8_t)arg1) >= ((struct o_1021ca50_0 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021ca50_0 *)self)->f_c)])
    {
        goto L_1021ca74;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1021ca50_0 *)self)->a_18[(int32_t)((uint32_t)((struct o_1021ca50_0 *)self)->f_c)];
    esi = ((struct o_1021ca50_0 *)self)->f_c;
    if (((uint8_t)arg2) < ((uint8_t)ecx))
    {
        goto L_1021ca7b;
    }
L_1021ca74:;
    return arg1 & 0xffffff00u;
L_1021ca7b:;
    t1 = ((struct o_n22522 *)&((struct o_1021ca50_0 *)self)->a_804[(int32_t)((uint32_t)esi)])->a_0[(uint8_t)arg2].f_0;
    t2 = ((struct o_n22522 *)&((struct o_1021ca50_0 *)self)->a_804[(int32_t)((uint32_t)esi)])->a_0[(uint8_t)arg1].f_0;
    t3 = *(uint32_t *)((unsigned char *)self + XI_BY(0x808, 0x974) + ((int32_t)((uint32_t)esi)) * XI_BY(648, 756) + ((uint8_t)arg1) * 8);
    ((struct o_n22522 *)&((struct o_1021ca50_0 *)self)->a_804[(int32_t)((uint32_t)esi)])->a_0[(uint8_t)arg1].f_0 = t1;
    t4 = *(uint32_t *)((unsigned char *)self + XI_BY(0x808, 0x974) + ((int32_t)((uint32_t)esi)) * XI_BY(648, 756) + ((uint8_t)arg2) * 8);
    *(uint32_t *)((unsigned char *)self + XI_BY(0x808, 0x974) + ((int32_t)((uint32_t)esi)) * XI_BY(648, 756) + ((uint8_t)arg1) * 8) = t4;
    ((struct o_n22522 *)&((struct o_1021ca50_0 *)self)->a_804[(int32_t)((uint32_t)esi)])->a_0[(uint8_t)arg2].f_0 = t2;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x808, 0x974) + ((int32_t)((uint32_t)esi)) * XI_BY(648, 756) + ((uint8_t)arg2) * 8) = t3;
    eax = (uintptr_t)(&((struct o_n22522 *)&((struct o_1021ca50_0 *)self)->a_804[(int32_t)((uint32_t)esi)])->a_0[(uint8_t)arg1]);
L_1021caaf:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_KmItem_container_is_sorted(a0, a1, a2) KmItem_KmItem_container_is_sorted((uintptr_t)(uintptr_t)(a0), (a1), (a2))
