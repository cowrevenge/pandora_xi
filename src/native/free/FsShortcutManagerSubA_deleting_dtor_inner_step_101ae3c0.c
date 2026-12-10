/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManagerSubA_deleting_dtor_inner_step_101ae3c0.h"
#include "FsShortcut_dtor_reset_member_helper_101ade70.h"

void FsShortcutManagerSubA_deleting_dtor_inner_step(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(self + (0), (uint32_t)(0x10337920u));
    eax = 0x20u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2104u);
    edx = in_edx;
L_101ae3d1: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (FsShortcut_dtor_reset_member_helper(XI_CAST(uint32_t *, ecx - 0x108u)), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 1u)
    {
        eax = t1 - 1u;
        ecx = t2;
        edx = t3;
        goto L_101ae3d1;
    }
    return;
}
