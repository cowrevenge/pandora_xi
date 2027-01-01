/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccb60 */
#define XI_TYPED
#include "send_0x0D0_wrapper_101ccb60.h"
#include "send_0x0D0_100f0b60.h"

/* not converted yet: diary_do_diary_entry_delete */
#ifdef XI_JUDGE32
#include "diary_do_diary_entry_delete_101cc6a0.h"
#ifdef XI_STACK
#define diary_do_diary_entry_delete(sp, a0) ((uintptr_t)(uint32_t)(diary_do_diary_entry_delete)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define diary_do_diary_entry_delete(sp, a0) ((uintptr_t)(uint32_t)(diary_do_diary_entry_delete)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t diary_do_diary_entry_delete(uintptr_t);
#define diary_do_diary_entry_delete(sp, ...) (diary_do_diary_entry_delete)(__VA_ARGS__)
#endif
uint32_t send_0x0D0_wrapper(struct o_101ccb60_0 *self, struct o_10001e70_v187 *arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = diary_do_diary_entry_delete(-8, (uintptr_t)self);
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        goto L_101ccb75;
    }
    edx = t2;
    *out_edx = edx;
    return 4u;
L_101ccb75:;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&self->p_3a4);
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (send_0x0D0(&pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
}

#undef diary_do_diary_entry_delete

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0D0_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a4) send_0x0D0_wrapper((struct o_101ccb60_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
