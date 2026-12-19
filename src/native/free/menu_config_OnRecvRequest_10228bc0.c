/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_config_OnRecvRequest_10228bc0.h"
#include "menu_conf1_empty_10228b50.h"
#include "menu_conf1_fn_10228b40_10228b40.h"

void menu_config_OnRecvRequest(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((arg1 & 4u) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = (menu_conf1_fn_10228b40(XI_CAST(struct menu_conf1 *, (XI_GLOBAL(uint32_t, 0x106671ccu)))), 0u);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (menu_conf1_empty(), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
