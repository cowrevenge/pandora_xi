/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcb70 */
#define XI_TYPED
#include "YkNetData_copy_block_routine_100fcb70.h"

/* not converted yet: get_global_state_small */
#ifdef XI_JUDGE32
#include "get_global_state_small_100f1050.h"
#define get_global_state_small(a0, a1) ((uintptr_t)(uint32_t)(get_global_state_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t get_global_state_small(uintptr_t, uintptr_t);
#endif
uint32_t YkNetData_copy_block_routine(void *self, uint32_t arg1, struct o_100fcb70_2 *arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100fcbb9;
    }
    if (arg3->f_5 >= 2u)
    {
        eax = (in_eax & 0xffffff00u) | arg3->f_5;
        edx = in_edx;
        goto L_100fcbb9;
    }
    eax = (in_eax & 0xffffff00u) | arg3->f_5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)get_global_state_small(eax, eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (arg3->f_4 != ((uint8_t)t1))
    {
        eax = t1;
        edx = t3;
        goto L_100fcbb9;
    }
    edx = t3;
    t4 = arg3->f_5;
    esi = (uintptr_t)(&arg3->f_4);
    edi = (arg1 + (arg3->f_5 * 0x9cu)) + 0x40c44u;
    ecx = 0x27u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = edx;
    return (t4 & 0xffffff00u) | 1u;
L_100fcbb9:;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}

#undef get_global_state_small

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkNetData_copy_block_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkNetData_copy_block_routine((void *)(uintptr_t)(a0), (a1), (struct o_100fcb70_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
