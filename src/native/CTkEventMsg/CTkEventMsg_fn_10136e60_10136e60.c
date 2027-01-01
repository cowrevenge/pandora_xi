/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_fn_10136e60_10136e60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkSpoolMsg_StoreMsg_10136fd0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t CTkEventMsg_fn_10136e60(uint32_t self_unused, uint32_t param_1, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t in_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edi;
    uint32_t v_edx;
    uint32_t v_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    t1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x105781d4u))), in_edx, reg_esi, (pnx_sp0_src - 0xcu), &reg_edx, &pnx_callee_esi);
    t2 = reg_edx;
    v_eax = t1;
    v_edx = t2;
    if ((uint8_t)v_eax == 0u)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1036f914u));
        reg_edx = v_edx;
        { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), 0x1036f914u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
        t3 = reg_edx;
        v_edx = t3;
    }
    t4 = param_1;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
    v_esi = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    v_edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
    v_ecx = 0xfu;
    while (v_ecx) { xi_st32(XI_PTR(unsigned char *, v_edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, v_esi)))); v_esi += (0u ? (uint32_t)-4 : 4u); v_edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = t4;
    reg_edx = v_edx;
    { xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t5 = (CTkSpoolMsg_StoreMsg(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781d4u))), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-72)), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax); }
    t6 = reg_edx;
    v_eax = t5;
    v_edx = t6;
    reg_esi = xi_ld32(pnx_sp0 + (-4));
    reg_edi = xi_ld32(pnx_sp0 + (-8));
    reg_edx = v_edx;
    return v_eax;
}
