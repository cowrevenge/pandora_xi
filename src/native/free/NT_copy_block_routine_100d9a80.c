/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_copy_block_routine_100d9a80.h"

uint32_t NT_copy_block_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = 0u;
        goto L_100d9aa4;
    }
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
    edx = 0u;
    esi = 0u;
L_100d9a8f: ;
    if ((uint8_t)ecx == 0x5cu)
    {
        esi = edx;
        edx = eax;
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_100d9a8f;
    }
    if (esi != 0u) goto L_100d9aa6;
L_100d9aa4: ;
    esi = edx;
L_100d9aa6: ;
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103601bcu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103601bcu));
        esi = esi + 1u;
        edi = eax + 0x18u;
        ecx = 0x19u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (124), (uint32_t)(arg2));
        eax = arg2;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
