/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b_10135e80.h"

uint32_t CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx)
{
uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;

    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u);
    ebx = in_ebx;
    esi = 0u;
L_10135ea0: ;
    if (esi == (uint8_t)arg4) goto L_10135eb8;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != (uint8_t)arg2) goto L_10135eb8;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 2u != (uint8_t)arg1)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 2u;
        goto L_10135eb8;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 2u;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (2)) == (uint16_t)arg3) goto L_10135ecb;
L_10135eb8: ;
    if ((int32_t)(esi + 1u) < 16)
    {
        ecx = ecx + 4u;
        esi = esi + 1u;
        goto L_10135ea0;
    }
    return 0xffffffffu;
L_10135ecb: ;
    return esi;
    return 0u;
}
