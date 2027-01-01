/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckUse_do_OpenDrawMenu_1022d1c0.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"

uint32_t CheckUse_do_OpenDrawMenu(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1022d21au: eax = in_eax; edx = (*out_edx); goto E_1022d21a;
    case 0x1022d227u: eax = in_eax; edx = (*out_edx); goto E_1022d227;
    case 0x1022d232u: eax = in_eax; edx = (*out_edx); goto E_1022d232;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u)) + 8u));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10667a70u));
    t3 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    t5 = (CTkTitle_ClearTitleString((XI_GLOBAL(uint32_t, 0x1057847cu)), 2u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    *out_edx = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t6 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    { pnx_callee_eax = reg_eax; (KaHelpMes_ClearHelpMes(t6 + 0x20u, 2u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u)) + 8u));
    t9 = (XI_GLOBAL(uint32_t, 0x10578474u));
    t10 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), t8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))));
    pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t11 + 0x4cu)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x10667a70u)), 0u, 0u);
    t12 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a6cu)) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a6cu)) + 8u));
        edx = t12;
        goto L_1022d227;
    }
    edx = t12;
    E_1022d21a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a68u)) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a68u)) + 8u));
        goto L_1022d232;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a68u)) + 8u));
L_1022d227: ;
    E_1022d227: ;
    *out_edx = edx;
    t13 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_1022d232: ;
    E_1022d232: ;
    *out_edx = edx;
    return eax;
}
