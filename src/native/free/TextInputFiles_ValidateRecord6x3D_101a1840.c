/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ValidateRecord6x3D_101a1840.h"
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"

uint32_t TextInputFiles_ValidateRecord6x3D(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    eax = 0u;
    edx = in_edx;
L_101a1846: ;
    if (xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x172u)) == 0u) goto L_101a1857;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x172u));
    if ((int32_t)(eax + 1u) < 9)
    {
        eax = eax + 1u;
        goto L_101a1846;
    }
    eax = eax + 1u;
L_101a1857: ;
    if (eax != 9u)
    {
        edi = 0u;
    }
    else
    {
        edi = 1u;
    }
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    esi = 6u;
L_101a1869: ;
    eax = 0u;
L_101a186b: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + edx)) == 0u) goto L_101a1877;
    if ((int32_t)(eax + 1u) < 61)
    {
        eax = eax + 1u;
        goto L_101a186b;
    }
    eax = eax + 1u;
L_101a1877: ;
    if (eax == 0x3du)
    {
        edi = edi + 1u;
    }
    if (esi != 1u)
    {
        edx = edx + 0x3du;
        esi = esi - 1u;
        goto L_101a1869;
    }
    edx = edx + 0x3du;
    if (edi == 0u) goto L_101a1891;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((TextInputFiles_ClearRecord6x3D((uint32_t)(uintptr_t)(self), out_eax, &pnx_callee_ecx, &pnx_callee_edx), (*out_eax)));
    return t1 & 0xffffff00u;
L_101a1891: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
