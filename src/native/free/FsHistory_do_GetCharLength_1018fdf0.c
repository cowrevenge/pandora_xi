/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fdf0 */
#define XI_TYPED
#include "FsHistory_do_GetCharLength_1018fdf0.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

uint32_t FsHistory_do_GetCharLength(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax)
{
    uintptr_t reg_edx = in_edx;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    if (((int32_t)arg3) <= 0)
    {
        ebp = 0u;
        loc_4 = 0u;
        goto L_1018fe65;
    }
    ecx = self;
    edx = in_edx;
    ebp = 0u;
    edi = 0u;
    loc_4 = 0u;
L_1018fe09:;
    t1 = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(arg1 + edi));
    *out_eax = arg1;
    t2 = FsPhraseConstructor_fn_1018fa80(t1, 0u, reg_edx, &reg_edx);
    if (t2 == 0u)
    {
        goto L_1018fe61;
    }
    eax = t2;
    esi = (uint32_t)arg1 + (uint32_t)edi;
    if (((int32_t)(eax + (uint32_t)edi)) >= ((int32_t)arg3))
    {
        edx = eax + (uint32_t)edi;
        *(uint8_t *)(arg2 + edi) = (uint8_t)0u;
        ecx = arg3;
    }
    else
    {
        edx = eax + (uint32_t)edi;
        edi = (uint32_t)arg2 + (uint32_t)edi;
        ecx = eax >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = eax & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        ebp = eax + loc_4;
        loc_4 = eax + loc_4;
    }
    if (((int32_t)((uint32_t)edx)) < ((int32_t)arg3))
    {
        edi = (uint32_t)edx;
        goto L_1018fe09;
    }
    return ebp;
L_1018fe61:;
    *(uint8_t *)(arg2 + edi) = (uint8_t)0u;
L_1018fe65:;
    return ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_do_GetCharLength(a0, a1, a2, a3, a4, a5, a6, a7) FsHistory_do_GetCharLength((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
