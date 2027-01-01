/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101414b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_start_tell_to_name_101414b0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "fn_10312031_10312031.h"

uint32_t chat_start_tell_to_name(uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_44;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-64), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-63));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103d3c84u));
        loc_44 = 0x103d3c84u;
    }
    else
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t4 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax), pnx_callee_eax); }
        t5 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, t4 + 0x210u)) == 0u)
        {
            eax = t4;
            edx = t5;
            eax = eax + 0x7cu;
        }
        else
        {
            eax = t4;
            edx = t5;
            eax = eax + 0x214u;
        }
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1036f5c8u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1036f5c8u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x50u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        loc_44 = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    }
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t7 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t6 + 0x24u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x10662d40u)), 0u, 1u, loc_44);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x1036f840u));
    *out_edx = t8;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f840u, reg_esi, (pnx_sp0_src - 0x48u), out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}
