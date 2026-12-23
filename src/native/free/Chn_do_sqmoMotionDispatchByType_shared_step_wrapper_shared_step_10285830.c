/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step_10285830.h"

uint32_t Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step(uint32_t pnx_entry, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1028583bu: eax = in_eax; ecx = (*out_ecx); goto E_1028583b;
    case 0x10285849u: eax = in_eax; ecx = (*out_ecx); goto E_10285849;
    default: break;
    }
E_10285830:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20)) == 0u) goto L_10285849;
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20));
    ecx = arg_0x4;
E_1028583b:
    t1 = arg_0x8;
    arg_0x4 = (uint32_t)(ecx);
    arg_0x8 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    return pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1));
L_10285849: ;
E_10285849:
    return 0u;
    return eax;
}
