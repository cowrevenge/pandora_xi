/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015eef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_any_modal_menu_open_1015eef0.h"

void CTkMenuMng_CTkMenuMng_any_modal_menu_open(uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    if ((XI_GLOBAL(uint8_t, 0x103722d8u)) != 0u)
    {
        esi = 0x103722f8u;
L_1015eeff: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
                eax = t1;
            }
        }
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (12)) != 0u)
        {
            esi = esi + 0x2cu;
            goto L_1015eeff;
        }
    }
    return;
}
