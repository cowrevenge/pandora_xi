/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1470 */
#define XI_TYPED
#include "FsHistory_addString_101a1470.h"

uint32_t FsHistory_addString(struct o_101a1470_0 *self, struct o_10001e70_v183 *arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)c_10314a10, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&self->a_4[151]), (uintptr_t)(&self->a_4[0]), (uintptr_t)0x54fu, (uintptr_t)in_edi, (uintptr_t)in_ebp);
    t1 = (uint32_t)(*out_edx);
    XI_CALL_AT(-4, (uintptr_t)c_10314a10, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&self->p_5f0), (uintptr_t)(&self->f_5ec), (uintptr_t)0x24u, (uintptr_t)(&self->a_4[151]), (uintptr_t)(&self->a_4[0]));
    if (((int32_t)arg2) > 150)
    {
        goto L_101a14e8;
    }
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&self->a_4[0]);
    ecx = arg2 >> 2u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    self->a_4[(int32_t)arg2] = (uint8_t)0u;
    self->f_5ec = arg2;
    if (((int32_t)self->f_614) < 9)
    {
        eax = self->f_614;
        self->f_614 = (uint32_t)(eax + 1u);
    }
    return 1u;
L_101a14e8:;
    return 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_addString(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) FsHistory_addString((struct o_101a1470_0 *)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
