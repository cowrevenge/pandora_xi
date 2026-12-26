/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100996a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_ut_fn_100996a0_100996a0.h"
#include "send_0x116_unity_menu_100fd5e0.h"

uint32_t menu_ut_fn_100996a0(struct menu_ut *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10483160u + (uint8_t)arg1)) == 0u)
    {
        eax = arg1;
        goto L_100996db;
    }
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10483160u + (uint8_t)arg1));
    t1 = (arg1 & 0xffffff00u) | (uint8_t)arg1 != 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (send_0x116_unity_menu(t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_100996db;
    }
    eax = t2;
    xi_st8(XI_PTR(unsigned char *, 0x10483160u + (uint8_t)arg1), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, 0x10483162u + (uint8_t)arg1), (uint8_t)(0u));
    return (eax & 0xffffff00u) | 1u;
L_100996db: ;
    return eax & 0xffffff00u;
    return eax;
}
