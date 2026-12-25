/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_OnDrawCalc_10211010.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "menu_holdtime_fn_10211340_10211340.h"

void YkWndYesno_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st8(self + (60), (uint8_t)((uint8_t)arg1));
    if ((uint8_t)arg1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (64)) == 0u)
        {
            eax = xi_ld32(self + (64));
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = (XI_GLOBAL(uint32_t, 0x10578188u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t1), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            if ((uint8_t)t2 == 0u)
            {
                eax = t2;
                edx = t4;
            }
            else
            {
                ecx = t3;
                edx = t4;
                if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10578188u));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10578188u));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x4u;
                    t5 = (menu_holdtime_fn_10211340((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
