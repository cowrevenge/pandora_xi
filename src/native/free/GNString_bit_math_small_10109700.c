/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_bit_math_small_10109700.h"
#include "GNString_do_tolower_b_10109600.h"

uint32_t GNString_bit_math_small(unsigned char *self, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if ((uint32_t)(uintptr_t)(self) == arg_0x4) goto L_10109726;
    eax = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010971b;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(GNString_do_tolower_b(0u, XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), in_cf, t1, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
L_1010971b: ;
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)(GNString_do_tolower_b(0u, XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), in_cf, 0u, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
L_10109726: ;
    return 0u;
    return eax;
}
