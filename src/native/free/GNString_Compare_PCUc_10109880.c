/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109880 */
#define XI_TYPED
#include "GNString_Compare_PCUc_10109880.h"

uint32_t GNString_Compare_PCUc(struct o_10109880_0 *self, uint32_t in_ebx, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    struct o_10004f10_v370 *ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        esi = 0u;
    }
    else
    {
        eax = self->f_4;
        esi = (uintptr_t)((struct o_10109730_v0 *)eax)->f_4;
    }
    if ((*((uint8_t *)esi)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        edx = in_edx;
        goto L_101098f2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
    t1 = *((uint8_t *)arg_0x4);
    t2 = arg_0x4;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t1))) << 0);
    edx = in_edx;
    ebx = (in_ebx & 0xffffff00u) | t1;
    ebp = t2;
    edi = 0u;
L_101098a5:;
    if (((uint8_t)((uint32_t)eax)) != ((uint8_t)ebx))
    {
        goto L_101098dc;
    }
    if (((uint8_t)ebx) == 0u)
    {
        edx = ebp;
        goto L_101098dc;
    }
    ecx = ((struct o_10004f10_v370 *)esi);
    edx = ebp;
L_101098b1:;
    if ((*((uint8_t *)edx)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | (*((uint8_t *)edx));
        goto L_101098ce;
    }
    ebx = (ebx & 0xffffff00u) | (*((uint8_t *)edx));
    if (ecx->f_0 != ((uint8_t)ebx))
    {
        goto L_101098ce;
    }
    if (ecx[1].f_0 != 0u)
    {
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        ebx = (ebx & 0xffffff00u) | ecx[1].f_0;
        ecx = (ecx + (1));
        goto L_101098b1;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
L_101098c4:;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)edi);
L_101098ce:;
    if (ecx->f_0 == 0u)
    {
        goto L_101098c4;
    }
    if ((*((uint8_t *)edx)) == 0u)
    {
        goto L_101098c4;
    }
    ebx = (ebx & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
L_101098dc:;
    if (((int8_t)((uint32_t)eax)) < 0)
    {
        if (((struct o_10004f10_v370 *)esi)[1].f_0 == 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            edi = edi + 1u;
        }
    }
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        edi = edi + 1u;
        goto L_101098a5;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
L_101098f2:;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)(((uint32_t)eax) | 0xffffu));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_Compare_PCUc(a0, a1, a2, a3, a4, a5) GNString_Compare_PCUc((struct o_10109880_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
