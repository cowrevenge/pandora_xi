/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102048f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_102048f0_102048f0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void YkWndPartySolo1_fn_102048f0(uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x10664520u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664520u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (20)) == 0x10204a50u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
            goto L_1020490b;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
        if (eax != 0x10204aa0u)
        {
            edx = in_edx;
            goto L_10204912;
        }
L_1020490b: ;
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10210fc0u)(0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
L_10204912: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385474u, edx, 0u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(0u, 2u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
}
