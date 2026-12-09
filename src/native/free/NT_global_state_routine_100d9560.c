/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_global_state_routine_100d9560.h"

uint32_t NT_global_state_routine(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x1048fdf8u)) == 0u)
    {
        edx = in_edx;
        goto L_100d95c7;
    }
    edi = (XI_GLOBAL(uint32_t, 0x1048fdf8u));
    if ((((xi_ld8(XI_PTR(unsigned char *, arg1) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, arg1) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg1) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg1) + (0))) == 0u)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        goto L_100d95c7;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    ebx = ((xi_ld8(XI_PTR(unsigned char *, arg1) + (3)) << 8u | xi_ld8(XI_PTR(unsigned char *, arg1) + (2))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg1) + (1))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if (arg2 != 4u) goto L_100d95c7;
    if (arg3 != 2u) goto L_100d95c7;
    ecx = edi + 0x19cu;
    esi = 0u;
L_100d95a4: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (-32)) == 0u)
    {
        eax = 0u;
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (-32));
        goto L_100d95b7;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (-32));
    if (ebx != edx)
    {
        eax = 0u;
        goto L_100d95b7;
    }
    if (ecx != 0u)
    {
        eax = ecx;
        goto L_100d95c9;
    }
    eax = ecx;
L_100d95b7: ;
    if ((int32_t)(esi + 1u) < 64)
    {
        ecx = ecx + 0xd4u;
        esi = esi + 1u;
        goto L_100d95a4;
    }
    *out_edx = edx;
    return eax;
L_100d95c7: ;
    eax = 0u;
L_100d95c9: ;
    *out_edx = edx;
    return eax;
    return eax;
}
