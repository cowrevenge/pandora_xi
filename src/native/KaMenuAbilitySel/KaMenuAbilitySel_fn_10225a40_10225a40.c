/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10225a40_10225a40.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

uint32_t KaMenuAbilitySel_fn_10225a40(struct KaMenuAbilitySel *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    { *out_ecx = t1; t2 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x14u), 0u, 2u, out_ecx, out_edx); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        edx = t4;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        *out_eax = eax;
        *out_edx = edx;
        t5 = (file_buffer_free(XI_CAST(unsigned char *, edi), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        operator_delete(edi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(0u));
        ecx = t8;
        edx = t9;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        *out_eax = eax;
        t10 = operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0u));
        eax = t10;
        edx = t11;
    }
    *out_eax = eax;
    *out_edx = edx;
    t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103861d0u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}
