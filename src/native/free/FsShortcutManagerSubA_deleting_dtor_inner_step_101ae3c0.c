/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae3c0 */
#define XI_TYPED
#include "FsShortcutManagerSubA_deleting_dtor_inner_step_101ae3c0.h"
#include "FsShortcut_dtor_reset_member_helper_101ade70.h"

void FsShortcutManagerSubA_deleting_dtor_inner_step(struct o_101ae3c0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    void *ecx;
    uint32_t edx;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    self->f_0 = (uintptr_t)c_10337920;
    eax = 0x20u;
    ecx = (void *)(&self->p_2104);
    edx = in_edx;
L_101ae3d1:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = FsShortcut_dtor_reset_member_helper((uintptr_t *)(((struct o_10002760_0 *)((unsigned char *)ecx - XI_BY(264, 428)))));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t1 != 1u)
    {
        eax = t1 - 1u;
        ecx = t2;
        edx = t3;
        goto L_101ae3d1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManagerSubA_deleting_dtor_inner_step(a0, a1, a2, a3, a4, a5) FsShortcutManagerSubA_deleting_dtor_inner_step((struct o_101ae3c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
