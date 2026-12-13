/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "style_do_macro_do_gcItemMaxSpaceGet_101a7d20.h"
#include "macro_do_gcItemMaxSpaceGet_101a7770.h"

uint32_t style_do_macro_do_gcItemMaxSpaceGet(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = in_ebx & 0xffffff00u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_101a7d2d: ;
    if ((uint8_t)ebx == 3u) goto L_101a7d49;
    *out_eax = (uint8_t)loc_4;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = macro_do_gcItemMaxSpaceGet((uint8_t)loc_4, arg1, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0xffu)
    {
        eax = t1;
        goto L_101a7d5a;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_101a7d49: ;
    if ((uint8_t)((uint8_t)ebx + 1u) < 0x12u)
    {
        loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
        goto L_101a7d2d;
    }
    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a7d5a: ;
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)((uint8_t)ebx));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)eax));
    *out_edx = arg3;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
