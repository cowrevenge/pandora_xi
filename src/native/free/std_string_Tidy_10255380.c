/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_Tidy_10255380.h"
#include "operator_delete_10311bf0.h"

void std_string_Tidy(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if ((uint8_t)arg1 != 0u)
    {
        if (xi_ld32(self + (4)) != 0u)
        {
            eax = xi_ld32(self + (4));
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) == 0u)
            {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)));
                eax = eax - 1u;
                goto L_102553a5;
            }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)));
            eax = eax - 1u;
            if ((uint8_t)ecx == 0xffu) goto L_102553a5;
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)((uint8_t)ecx - 1u)));
        }
    }
L_102553ae: ;
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    return;
L_102553a5: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    goto L_102553ae;
}
