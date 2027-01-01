/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_locker_1007e270.h"
#include "item_bag_window_open_101dae10.h"

void cmd_locker(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (XI_GLOBAL(uint32_t, 0x10663764u));
    t2 = item_bag_window_open(0u, 0u, t1, 4u, 0x101dadd0u, 0u, in_cf, in_df, t1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if ((uint8_t)eax != 0u)
    {
        eax = param_3;
    }
    else
    {
        eax = -param_3;
    }
    *out_edx = edx;
    { *out_eax = eax; return; }
}
