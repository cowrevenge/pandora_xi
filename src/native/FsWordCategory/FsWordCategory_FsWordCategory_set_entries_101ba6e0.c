/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba6e0 */
#define XI_TYPED
#include "FsWordCategory_FsWordCategory_set_entries_101ba6e0.h"
#include "TextInputFiles_Set_101bc7b0.h"

uintptr_t FsWordCategory_FsWordCategory_set_entries(struct o_101ba6e0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t zf;
    if (((int32_t)arg1) <= 0)
    {
        eax = arg1;
        goto L_101ba72b;
    }
    eax = arg2;
    ebx = 0u;
    esi = (uint32_t)arg2 + 4u;
L_101ba6f7:;
    if ((*((uintptr_t *)esi)) == 0)
    {
        goto L_101ba72b;
    }
    edx = *((uintptr_t *)esi);
    t1 = ((uintptr_t *)esi)[-1];
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (~ecx) - 1u;
    t3 = (uint32_t)TextInputFiles_Set((struct o_101bc7b0_0 *)self->f_18->a_4[(int32_t)ebx], edx, t2, t1);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_101ba734;
    }
    if (((int32_t)(ebx + 1u)) < ((int32_t)arg1))
    {
        eax = arg1;
        ebx = ebx + 1u;
        esi = (uintptr_t)(((uintptr_t *)esi) + (2));
        goto L_101ba6f7;
    }
    eax = arg1;
L_101ba72b:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101ba734:;
    return ((uint32_t)eax) & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_FsWordCategory_set_entries(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsWordCategory_FsWordCategory_set_entries((struct o_101ba6e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
