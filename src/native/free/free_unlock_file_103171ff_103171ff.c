/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103171ff.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_unlock_file_103171ff_103171ff.h"
#include "free_unlock_1031d077_1031d077.h"

void free_unlock_file_103171ff(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1031720cu: in_edx = machine_edx; goto E_1031720c;
    case 0x10317213u: in_edx = machine_edx; goto E_10317213;
    case 0x10317223u: in_edx = machine_edx; goto E_10317223;
    default: break;
    }
E_103171ff:
    if (arg1 < 0x103d03a0u) goto L_10317223;
E_1031720c:
    if (arg1 > 0x103d0600u) goto L_10317223;
E_10317213:
    t1 = (uint32_t)((int32_t)(arg1 - 0x103d03a0u) >> 5u) + 0x1cu;
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = free_unlock_1031d077(t1, in_eax, in_edx, &pnx_callee_eax, &pnx_callee_edx);
    t3 = machine_edx;
    *out_edx = t3;
    return;
L_10317223: ;
E_10317223:
    *out_eax = arg1 + 0x20u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x20u));   /* kernel32.dll!LeaveCriticalSection */
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
