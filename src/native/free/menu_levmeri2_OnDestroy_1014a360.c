/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnDestroy_1014a360.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void menu_levmeri2_OnDestroy(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, eax) + (185872), (uint32_t)(0u));
    }
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(eax, 0u), 0u);
    t2 = machine_edx;
    t3 = ((uint32_t (*)(void))(uintptr_t)0x10161200u)();
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103719fcu, 0u, 0u, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
}
