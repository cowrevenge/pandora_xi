/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031722e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_unlock_file2_1031722e_1031722e.h"
#include "free_unlock_1031d077_1031d077.h"

void free_unlock_file2_1031722e(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 >= 20) goto L_10317242;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    free_unlock_1031d077(arg1 + 0x1cu, in_eax, in_edx, &pnx_callee_eax, &pnx_callee_edx);
    t1 = machine_edx;
    *out_edx = t1;
    return;
L_10317242: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)))(arg2 + 0x20u);   /* kernel32.dll!LeaveCriticalSection */
    t2 = machine_edx;
    *out_edx = t2;
    return;
}
