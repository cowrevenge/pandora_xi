/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031722e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_unlock_file2_1031722e_1031722e.h"
#include "free_unlock_1031d077_1031d077.h"

void free_unlock_file2_1031722e(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 >= 20) goto L_10317242;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    free_unlock_1031d077(arg1 + 0x1cu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_10317242: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2 + 0x20u));   /* kernel32.dll!LeaveCriticalSection */
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}
