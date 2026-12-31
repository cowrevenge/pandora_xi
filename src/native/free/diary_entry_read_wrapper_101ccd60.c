/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccd60 */
#define XI_TYPED
#include "diary_entry_read_wrapper_101ccd60.h"

/* not converted yet: diary_entry_read */
#ifdef XI_JUDGE32
#include "diary_entry_read_101cc720.h"
#ifdef XI_STACK
#define diary_entry_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(diary_entry_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define diary_entry_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(diary_entry_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t diary_entry_read(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define diary_entry_read(sp, ...) (diary_entry_read)(__VA_ARGS__)
#endif
uint32_t diary_entry_read_wrapper(struct o_101ccd60_0 *self, uintptr_t arg1, struct o_10001e70_v183 *arg2, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = ((uint32_t)diary_entry_read(-16, 0x0u, (uintptr_t)self, arg1, 0u, in_ebp, in_ebx, (uint32_t)edi, esi, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)(&self->a_c[103].p_4);
        edi = (uintptr_t)arg2;
        ecx = 0xcu;
        while (ecx)
        {
            *((uint32_t *)edi) = *((uint32_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef diary_entry_read

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_entry_read_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) diary_entry_read_wrapper((struct o_101ccd60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
