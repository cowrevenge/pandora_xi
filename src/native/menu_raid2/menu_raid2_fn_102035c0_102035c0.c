/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102035c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_102035c0_102035c0.h"

uint32_t menu_raid2_fn_102035c0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)arg2 >= (int32_t)arg3)
    {
        edx = in_edx;
        goto L_102035fa;
    }
    eax = 0x10663b52u + arg2 * 0x7cu;
    ecx = arg3 - arg2;
    ebx = in_ebx;
    esi = 0u;
L_102035e4: ;
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        esi = esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u);
        eax = eax + 0x7cu;
        goto L_102035e4;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u;
    esi = esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u);
    if (esi != 0u) goto L_10203604;
L_102035fa: ;
    *out_edx = edx;
    return arg1;
L_10203604: ;
    eax = arg1;
L_10203608: ;
    if ((int32_t)(eax + 1u) < (int32_t)arg3)
    {
        eax = eax + 1u;
    }
    else
    {
        eax = arg2;
    }
    if (xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
        goto L_10203608;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
    *out_edx = edx;
    return eax;
    return eax;
}
