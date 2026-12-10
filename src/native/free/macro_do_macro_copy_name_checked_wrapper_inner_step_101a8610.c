/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_macro_copy_name_checked_wrapper_inner_step_101a8610.h"

uint32_t macro_do_macro_copy_name_checked_wrapper_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg1 < 0x14u) goto L_101a861e;
    *out_edx = arg1;
    return in_eax & 0xffffff00u;
L_101a861e: ;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x645u);
    esi = 0u;
L_101a862d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0xffu) goto L_101a8636;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == (uint8_t)arg1) goto L_101a8641;
L_101a8636: ;
    if ((int32_t)(esi + 1u) < 20)
    {
        eax = eax + 2u;
        esi = esi + 1u;
        goto L_101a862d;
    }
L_101a8653: ;
    t1 = xi_ld8(self + (1644));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 2u + 0x645u), (uint8_t)((uint8_t)t1));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 2u + 0x644u), (uint8_t)(arg_0x8));
    arg_0x8 = (uint32_t)((uint8_t)arg1);
    t2 = arg_0x8;
    xi_st8(self + (1644), (uint8_t)((uint8_t)arg1));
    eax = t2;
    edx = 0u;
L_101a8684: ;
    if ((int32_t)edx < 19) goto L_101a8696;
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 2u + 0x645u), (uint8_t)(0xffu));
L_101a86ab: ;
    if ((int32_t)(edx + 1u) < 20)
    {
        edx = edx + 1u;
        goto L_101a8684;
    }
    edx = edx + 1u;
L_101a86b1: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101a8641: ;
    xi_st8(XI_PTRP(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)(self) + 0x645u), (uint8_t)(xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 2u + 0x645u))));
    goto L_101a8653;
L_101a8696: ;
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 2u + 0x645u)) == 0xffu)
    {
        eax = xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 2u + 0x645u));
        goto L_101a86b1;
    }
    eax = xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 2u + 0x645u));
    arg_0x8 = (uint32_t)((uint8_t)eax);
    eax = arg_0x8;
    goto L_101a86ab;
    return eax;
}
