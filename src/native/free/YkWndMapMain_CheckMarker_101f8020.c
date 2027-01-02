/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8020 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_CheckMarker_101f8020.h"

void YkWndMapMain_CheckMarker(struct o_101f8020_0 *self, uintptr_t in_ebp, uintptr_t in_edx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    self->f_6cc = 0x58494d4bu;
    ecx = (uintptr_t)(&self->p_6d6);
    edx = in_edx;
    ebp = in_ebp;
    esi = (uintptr_t)(((unsigned char *)self + XI_BY(0x17a, 0x2aa)));
    loc_4 = 0u;
L_101f8041:;
    eax = (uintptr_t)((struct o_101f8020_v2 *)esi);
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_4) + 3u));
    edi = 0xau;
L_101f804f:;
    ((struct o_101f8020_v5 *)ecx)->f_12 = (uint8_t)0u;
    ((struct o_101f8020_v5 *)ecx)[-1].f_14 = (uint16_t)0u;
    ((struct o_101f8020_v5 *)ecx)->f_0 = (uint16_t)0u;
    ((struct o_101f8020_v5 *)ecx)->f_2 = (uint8_t)0u;
    ((struct o_101f8020_v9 *)eax)[-1].f_1a = (uint16_t)0u;
    ((struct o_101f8020_v9 *)eax)[-1].f_1c = (uint8_t)((uint8_t)edx);
    t1 = ((struct o_101f8020_v5 *)ecx)[-1].f_14;
    ((struct o_101f8020_v9 *)eax)->f_0_2 = (uint16_t)((uint16_t)t1);
    t2 = ((struct o_101f8020_v5 *)ecx)->f_0;
    ((struct o_101f8020_v9 *)eax)->f_2_2 = (uint16_t)((uint16_t)t2);
    ((struct o_101f8020_v9 *)eax)->f_4 = (uint16_t)0x10u;
    ((struct o_101f8020_v9 *)eax)->f_6 = (uint16_t)1u;
    ((struct o_101f8020_v9 *)eax)->f_12 = (uintptr_t)(&((struct o_101f8020_v5 *)ecx)->f_2);
    ((struct o_101f8020_v9 *)eax)->f_a = (uint16_t)2u;
    if (edi != 1u)
    {
        eax = (uintptr_t)((((struct o_101f8020_v9 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_101f8020_v5 *)ecx) + (1)));
        ebp = (((uint32_t)ebp | t1) & 0xffff0000u) | t2;
        edi = edi - 1u;
        goto L_101f804f;
    }
    eax = (uintptr_t)((((struct o_101f8020_v9 *)eax) + (1)));
    ecx = (uintptr_t)((((struct o_101f8020_v5 *)ecx) + (1)));
    ebp = (((uint32_t)ebp | t1) & 0xffff0000u) | t2;
    if (((int32_t)(loc_4 + 1u)) < 2)
    {
        esi = (uintptr_t)((struct o_101f8020_v9 *)eax);
        loc_4 = loc_4 + 1u;
        goto L_101f8041;
    }
    loc_4 = loc_4 + 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_CheckMarker(a0, a1, a2) YkWndMapMain_CheckMarker((struct o_101f8020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
