/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubA_make_spell_list_step_get_entry_101df1a0.h"
#include "CTkMenuResource_get_entry_101c8020.h"

uint32_t KaMenuMagicSortSubA_make_spell_list_step_get_entry(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld8(self + (94));
    if ((int32_t)xi_ld32(self + (80)) < 0)
    {
        edi = t1 - xi_ld8(self + (93));
    }
    else
    {
        edx = xi_ld32(self + (80));
        edi = t1 - xi_ld8(self + (93));
        if (xi_ld32(self + (56)) == 0u) goto L_101df1de;
        esi = xi_ld32(self + (56));
        if ((int32_t)edx >= (int16_t)xi_ld16(self + (32))) goto L_101df1de;
        if (edx * 0x54u + esi == 0u) goto L_101df1de;
        eax = edx * 0x54u + esi;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
L_101df1e0: ;
        if ((int32_t)(eax - 1u) > 0)
        {
            eax = eax - 1u;
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = (CTkMenuResource_get_entry((XI_GLOBAL(uint32_t, 0x106631e8u)), eax, 0u, 0u, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
            if (t2 != 0u)
            {
                eax = t2;
                edi = edi + xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            }
        }
    }
    return edi;
L_101df1de: ;
    eax = 0u;
    goto L_101df1e0;
    return eax;
}
