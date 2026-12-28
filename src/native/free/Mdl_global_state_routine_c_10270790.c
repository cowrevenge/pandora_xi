/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_routine_c_10270790.h"

uint32_t Mdl_global_state_routine_c(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg4 != 0xffffffffu)
    {
        eax = arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
        goto L_102707cc;
    }
    eax = arg1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (164));
    xi_st32(XI_PTR(unsigned char *, arg2 * 0x14u + t1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2 * 0x14u + t1)) ^ arg3));
    *out_edx = t1;
    return (uint32_t)(eax);
L_102707cc: ;
    if (arg4 == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, eax) + (164))));
        eax = arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, eax) + (164));
        goto L_102707eb;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, eax) + (164))));
    eax = arg2 * 0x14u + xi_ld32(XI_PTR(unsigned char *, eax) + (164));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edx | arg3));
    *out_edx = edx | arg3;
    return (uint32_t)(eax);
L_102707eb: ;
    t2 = edx & ~arg3;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2));
    *out_edx = t2;
    return (uint32_t)(eax);
}
