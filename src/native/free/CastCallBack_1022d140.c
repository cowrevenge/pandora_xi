/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CastCallBack_1022d140.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CastCallBack_do_GetCell_1022bf10.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "fn_10312031_10312031.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

uint32_t CastCallBack(uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u)) + 0x30u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t1));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10667a70u));
    { pnx_callee_eax = (*out_eax); t3 = (menu_miss00_fn_1022c730(XI_CAST(uint32_t *, t2), t1, &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        esi = t2;
    }
    else
    {
        eax = t3;
        edx = t4;
        esi = t2;
        edi = t1;
        xi_st32(pnx_sp0 + (-140), (uint32_t)(edi));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t5 = (menu_miss00_fn_1022c730(XI_CAST(uint32_t *, esi), edi, &pnx_callee_eax), pnx_callee_eax); }
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t5));
        { xi_st32(pnx_sp0 + (-144), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-140), (uint32_t)(t6)); pnx_callee_eax = t5; *out_ecx = arg2; *out_edx = t6; t7 = (XiAtelMess_fn_1022bda0((pnx_sp0_src - 0x94u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t8 = (*out_edx);
        *out_ecx = t7;
        *out_edx = t8;
        t9 = CastCallBack_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-144)), reg_esi, (pnx_sp0_src - 0x94u));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10386970u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        *out_edx = t11;
        { xi_st32(pnx_sp0 + (-144), (uint32_t)(t9)); xi_st32(pnx_sp0 + (-140), (uint32_t)(xi_ld32(pnx_sp0 + (-140)))); xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10386970u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t14 = pnx_gcall_at((pnx_sp0_src - 0x98u), 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u);
        eax = t14;
        esi = (XI_GLOBAL(uint32_t, 0x10667a70u));
    }
    xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
    t15 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t15));
    *out_edx = t15;
    t16 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t15, 1u, eax, (*out_edx), (pnx_sp0_src - 0x94u), &pnx_callee_eax, out_edx);
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
}
