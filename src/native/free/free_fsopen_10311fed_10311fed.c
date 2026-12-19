/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311fed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fsopen_10311fed_10311fed.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t free_fsopen_10311fed(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x10318abeu, 0x0u, 0u, 0u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_10311ffb;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax;
L_10311ffb: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t4 = pnx_gcall(0x1031894eu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(esi));
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    (free_unlock_file_103171ff(0u, esi, in_eax, t6, t6, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return t4;
    return eax;
}
