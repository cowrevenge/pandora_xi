/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_confyn_OnKeyDown_10199170.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "SetConfigDefault_10193870.h"

void menu_confyn_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((uint16_t)arg2 != 1u)
        {
            edx = in_edx;
        }
        else
        {
            if (xi_ld32(self + (20)) == 0u)
            {
                eax = xi_ld32(self + (20));
                goto L_10199192;
            }
            eax = xi_ld32(self + (20));
            if (eax != 1u)
            {
                edx = in_edx;
                goto L_1019919c;
            }
            eax = eax - 1u;
            loc_8 = 2u;
L_10199194: ;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (SetConfigDefault(loc_8, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t1 = (*out_edx);
            edx = t1;
        }
L_1019919c: ;
        t2 = xi_ld32(self + (8));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
L_10199192: ;
    loc_8 = 1u;
    goto L_10199194;
}
