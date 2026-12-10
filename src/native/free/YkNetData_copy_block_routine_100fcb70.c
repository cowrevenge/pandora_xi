/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkNetData_copy_block_routine_100fcb70.h"
#include "get_global_state_small_100f1050.h"

uint32_t YkNetData_copy_block_routine(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100fcbb9;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (5)) >= 2u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
        edx = in_edx;
        goto L_100fcbb9;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = get_global_state_small(eax, eax);
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) != (uint8_t)t1)
    {
        eax = t1;
        edx = t3;
        goto L_100fcbb9;
    }
    edx = t3;
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    esi = arg3 + 4u;
    edi = arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (5)) * 0x9cu + 0x40c44u;
    ecx = 0x27u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return (t4 & 0xffffff00u) | 1u;
L_100fcbb9: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
