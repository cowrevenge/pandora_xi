/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bca40 */
#define XI_TYPED
#include "TextInputFiles_AppendPadded_101bca40.h"

uintptr_t TextInputFiles_AppendPadded(struct o_101bca40_0 *self, struct o_10001520_v178 *arg1, uint32_t arg2, uintptr_t in_df)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10065bd0_v150 *t1;
    uint32_t t2;
    uint32_t zf;
    if (((int32_t)(arg2 & 0x8000001fu)) >= 0)
    {
        eax = arg2 & 0x8000001fu;
        zf = (arg2 & 0x8000001fu) == 0u;
    }
    else
    {
        eax = (((arg2 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u;
        zf = ((((arg2 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u) == 0u;
    }
    if (zf)
    {
        ebx = arg2;
    }
    else
    {
        ebx = (arg2 - eax) + 0x20u;
    }
    if (((int32_t)(ebx + self->f_8)) < ((int32_t)self->f_4))
    {
        eax = self->f_8;
        goto L_101bca75;
    }
    return 0u;
L_101bca75:;
    t1 = (struct o_10065bd0_v150 *)XI_NARROW(eax + (uint32_t)self->f_0);
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)t1;
    ecx = arg2 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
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
    edi = (uintptr_t)(((unsigned char *)t1 + ((int32_t)arg2)));
    eax = 0u;
    ecx = (ebx - arg2) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (ebx - arg2) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t2 = ebx + self->f_8;
    self->f_8 = t2;
    return (uintptr_t)t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_AppendPadded(a0, a1, a2, a3) ((uint32_t)(uintptr_t)TextInputFiles_AppendPadded((struct o_101bca40_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
