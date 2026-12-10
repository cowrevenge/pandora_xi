/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_10203680_10203680.h"

uint32_t menu_raid2_fn_10203680(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)arg2 >= (int32_t)arg3)
    {
        edx = in_edx;
        goto L_102036ba;
    }
    eax = 0x10663b52u + arg2 * 0x7cu;
    ecx = arg3 - arg2;
    ebx = in_ebx;
    esi = 0u;
L_102036a4: ;
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        esi = esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u);
        eax = eax + 0x7cu;
        goto L_102036a4;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u;
    esi = esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u);
    if (esi != 0u) goto L_102036c4;
L_102036ba: ;
    *out_edx = edx;
    return arg1;
L_102036c4: ;
    eax = arg1;
L_102036c8: ;
    if ((int32_t)(eax - 1u) >= (int32_t)arg2)
    {
        eax = eax - 1u;
    }
    else
    {
        eax = arg3 - 1u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
        goto L_102036c8;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + eax * 0x7cu));
    *out_edx = edx;
    return eax;
    return eax;
}
