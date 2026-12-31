/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ad80 */
#define XI_TYPED
#include "KaMenuYN_fn_1022ad80_1022ad80.h"

/* not converted yet: KaListBox_fn_1022a6d0 */
#ifdef XI_JUDGE32
#include "KaListBox_fn_1022a6d0_1022a6d0.h"
#ifdef XI_STACK
#define KaListBox_fn_1022a6d0(sp, a0, a2, a3) (KaListBox_fn_1022a6d0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define KaListBox_fn_1022a6d0(sp, a0, a2, a3) (KaListBox_fn_1022a6d0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void KaListBox_fn_1022a6d0(uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_fn_1022a6d0(sp, ...) (KaListBox_fn_1022a6d0)(__VA_ARGS__)
#endif
uintptr_t KaMenuYN_fn_1022ad80(struct o_1022ad80_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (arg1 != 0x800u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (self->f_8 == 0)
        {
            eax = self->f_8;
            edx = in_edx;
        }
        else
        {
            eax = self->f_8;
            if (self->f_89 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_89;
                edx = in_edx;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_89;
                *out_eax = (uint32_t)eax;
                *out_edx = in_edx;
                t1 = (KaListBox_fn_1022a6d0(-4, (uintptr_t)self, out_eax, out_edx), (*out_eax));
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef KaListBox_fn_1022a6d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_fn_1022ad80(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KaMenuYN_fn_1022ad80((struct o_1022ad80_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
