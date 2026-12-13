/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102245f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_102245f0_102245f0.h"
#include "CTkInputCtrl_ResetCallBack_101594f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

void menu_abisortw_fn_102245f0(uint32_t pnx_entry, struct menu_abisortw *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10224629u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10224629;
    case 0x10224635u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10224635;
    case 0x1022463au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_1022463a;
    default: break;
    }
E_102245f0:
    t1 = (self->field_0x8);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    t4 = (t2 & 0xffffff00u) | (self->field_0xd2);
    t5 = (t3 & 0xffffff00u) | (self->field_0xd1);
    *out_eax = arg1;
    *out_edx = t5;
    t6 = (menu_abisortw_fn_10222b90(arg1, t5, t4, 0u, 0u, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = t6;
    }
    else
    {
        eax = t6;
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        edx = t7;
E_10224629:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (196)) == 0x10224ef0u)
        {
E_10224635:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
            t8 = (CTkInputCtrl_ResetCallBack(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            eax = t8;
        }
    }
E_1022463a:
    *out_esi = in_esi;
    return;
}
