/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101608f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_gcZoneFlg_101608f0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void send_do_gcZoneFlg(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    KmItem_fn_100fc160();
    t1 = in_ecx;
    t2 = machine_edx;
    *out_ecx = t1;
    *out_edx = t2;
    t3 = KmItem_fn_100fc160();
    t4 = in_ecx;
    t5 = machine_edx;
    if ((t3 & 0x20000u) != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = 0x4cu;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = 0x4bu;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, loc_4);
    t7 = machine_edx;
    *out_edx = t7;
    t8 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x10160890u, 0u, t6, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    t9 = machine_edx;
    *out_edx = t9;
    return;
}
